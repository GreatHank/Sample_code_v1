#include "ti_msp_dl_config.h"
#include "bsp.h"

uint16_t gADCSamples[1000];

int main(void)
{
    SYSCFG_DL_init();
	OLED_Init();
	OLED_Clear();

    DL_DMA_setSrcAddr(DMA, DMA_CH0_CHAN_ID, (uint32_t) DL_ADC12_getFIFOAddress(ADC12_0_INST));
	DL_DMA_setDestAddr(DMA, DMA_CH0_CHAN_ID, (uint32_t) &gADCSamples[0]);
	DL_DMA_enableChannel(DMA, DMA_CH0_CHAN_ID);
	
	NVIC_EnableIRQ(ADC12_0_INST_INT_IRQN);
	DL_ADC12_startConversion(ADC12_0_INST);

    while (1) {
		OLED_ShowNum(2,3,(unsigned int) gADCSamples[2],4,16);
    }
}

void ADC12_0_INST_IRQHandler(void){
    switch(DL_ADC12_getPendingInterrupt(ADC12_0_INST)) {
        case DL_ADC12_IIDX_DMA_DONE:
			DL_ADC12_disableConversions(ADC12_0_INST);
            // process
			
            DL_ADC12_enableConversions(ADC12_0_INST);
            DL_ADC12_startConversion(ADC12_0_INST);
            break;
        default:
            break;
    }
}
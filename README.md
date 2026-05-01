# Sample_code_v1

This repository contains the core `User/` code from an MSPM0G3519 Keil project.

## Project Summary

- MCU: `MSPM0G3519`
- IDE: `Keil5 / uVision`
- SDK: `MSPM0 SDK`
- Main purpose: ADC sampling test and basic display

## Current Function

The current code:

- samples an analog signal from `PA27`
- uses `ADC0 + DMA`
- stores sampled data into `gADCSamples[1000]`
- restarts acquisition in the ADC interrupt
- shows one sampled value on the OLED

## Included Files

- `User/main.c`
- `User/config.syscfg`
- `User/ti_msp_dl_config.c`
- `User/ti_msp_dl_config.h`
- `User/Event.dot`

## Notes

- This repository only keeps the `User/` layer of the original project.
- Vendor SDK files, full Keil project files, and BSP sources are not included here.
- The code is intended as a small sampling demo baseline for later recording and playback work.

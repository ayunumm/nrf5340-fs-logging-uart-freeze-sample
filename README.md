# nrf5340-fs-logging-uart-freeze-sample

Minimal Zephyr project for reproducing an issue where UART output freezes when CONFIG_LOG_BACKEND_FS is enabled on the nRF5340DK.
This sample includes: 
- Basic main application
- FS (LittleFS) mount
- Logging configuration with LOG_BACKEND_FS enabled

The purpose of this repository is to help Nordic reproduce and analyze
the UART freeze behavior when using the FS logging backend.

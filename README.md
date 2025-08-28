# PicoSDK2-2-0-StatusLed
Exploring the new Status LED Lib

The Pico SDK 2.2.0 gives us a new library to unify how we work with the on board status LED on
RP2040 and RP2350 boards. 

## Examples - Blink
- TradPicoBlink: Use the traditional approach to blink the Pico LED
- TradPicoWBlink: Use the traditional approach to blink the LED on a Pico W
- StatusLedBlink: Use the Status LED Lib to blink the LED on a Pico
- StatusLedPicoW: Use the code unaltered from the StatusLedBlink example to blink the LED on a PicoW
- StatusLedRP2040Zero: Use the code unaltered from the StatusLedBlink example to blink the LED on a Waveshare RP2040Zero 

## Examples - Colour
- StatusRainbow - this should display a Rainbow of colours on the Waveshare RP2040Zero but doesn't work. There are bugs in SDK 2.2.0 or the spec is wrong.
- StatusRainbowFix - This uses a workaround to show a Rainbow on the Waveshare RP2040Zero

## Build
To build these examples I use the command line toolchain
```
mkdir build
cd build
cmake ..
make
```

These should also build in VSCode but you will need the CMake extension and the Pico extension.

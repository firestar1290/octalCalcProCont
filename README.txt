This is a showcase project that takes input from a Nintendo Pro controller, converts it into either a digit in octal or an operator, and outputs the number.
USB interfaces using the USBX library
Nintendo Pro Controller data obtained through wireshark

Requirements: 
    CMake >= 3.22
    gcc >= 16.2.1
    CubeMX >= 6.18.1

    STM32 NUCLEO-U545RE-Q
    USB-C cable
    Nintendo Pro Controller
    /*output device*/

Build:
    use CubeMX to generate files off the included .ioc
    run cmake -S . -B build
    run cmake --build build
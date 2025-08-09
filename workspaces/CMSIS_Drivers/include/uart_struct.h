#ifndef __UART_STRUCT_H__
#define __UART_STRUCT_H__

#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
  union {
    struct {
      uint32_t DATA : 8;       // [7:0] - DataTransmittedorReceived
      uint32_t FE : 1;         // [8] - UARTFramingError
      uint32_t PE : 1;         // [9] - UARTParityError
      uint32_t BE : 1;         // [10] - UARTBreakError
      uint32_t OE : 1;         // [11] - UARTOverrunError
      uint32_t reserved0 : 20; // [31:12] - Reserved
    };
    __RW__ uint32_t val;
  } UARTDR; // 0x000 (see page 907)
  union {
    union {
      struct {
        uint32_t FE : 1;         // [0] - UARTFramingError
        uint32_t PE : 1;         // [1] - UARTParityError
        uint32_t BE : 1;         // [2] - UARTBreakError
        uint32_t OE : 1;         // [3] - UARTOverrunError
        uint32_t reserved0 : 28; // [31:4] - Reserved
      };
      __RW__ uint32_t val;
    } UARTRSR; // 0x004 (see page 909)
    union {
      struct {
        uint32_t FE : 1;         // [0] - UARTFramingError
        uint32_t PE : 1;         // [1] - UARTParityError
        uint32_t BE : 1;         // [2] - UARTBreakError
        uint32_t OE : 1;         // [3] - UARTOverrunError
        uint32_t reserved0 : 28; // [31:4] - Reserved
      };
      __RW__ uint32_t val;
    } UARTECR; // 0x004 (see page 909)
  };
  uint8_t dummy0[16]; // Reserved
  union {
    struct {
      uint32_t CTS : 1;        // [0] - ClearToSend
      uint32_t reserved1 : 2;  // [2:1] - Reserved
      uint32_t BUSY : 1;       // [3] - UARTBusy
      uint32_t RXFE : 1;       // [4] - UARTReceiveFIFOEmpty
      uint32_t TXFF : 1;       // [5] - UARTTransmitFIFOFull
      uint32_t RXFF : 1;       // [6] - UARTReceiveFIFOFull
      uint32_t TXFE : 1;       // [7] - UARTTransmitFIFOEmpty
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTFR;          // 0x018 (see page 912)
  uint8_t dummy1[4]; // Reserved
  union {
    struct {
      uint32_t ILPDVSR : 8;    // [7:0] - IrDALow-PowerDivisor
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } UARTILPR; // 0x020 (see page 913)
  union {
    struct {
      uint32_t DIVINT : 16;    // [15:0] - IntegerBaud-RateDivisor
      uint32_t reserved0 : 16; // [31:16] - Reserved
    };
    __RW__ uint32_t val;
  } UARTIBRD; // 0x024 (see page 914)
  union {
    struct {
      uint32_t DIVFRAC : 6;    // [5:0] - FractionalBaud-RateDivisor
      uint32_t reserved0 : 26; // [31:6] - Reserved
    };
    __RW__ uint32_t val;
  } UARTFBRD; // 0x028 (see page 915)
  union {
    struct {
      uint32_t BRK : 1;        // [0] - UARTSendBreak
      uint32_t PEN : 1;        // [1] - UARTParityEnable
      uint32_t EPS : 1;        // [2] - UARTEvenParitySelect
      uint32_t STP2 : 1;       // [3] - UARTTwoStopBitsSelect
      uint32_t FEN : 1;        // [4] - UARTEnableFIFOs
      uint32_t WLEN : 2;       // [6:5] - UARTWordLength
      uint32_t SPS : 1;        // [7] - UARTStickParitySelect
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } UARTLCRH; // 0x02C (see page 917)
  union {
    struct {
      uint32_t UARTEN : 1;     // [0] - UARTEnable
      uint32_t SIREN : 1;      // [1] - UARTSIREnable
      uint32_t SIRLP : 1;      // [2] - UARTSIRLow-PowerMode
      uint32_t SMART : 1;      // [3] - ISO7816SmartCardSupport
      uint32_t EOT : 1;        // [4] - EndofTransmission
      uint32_t HSE : 1;        // [5] - High-SpeedEnable
      uint32_t reserved3 : 1;  // [6] - Reserved
      uint32_t LBE : 1;        // [7] - UARTLoopBackEnable
      uint32_t TXE : 1;        // [8] - UARTTransmitEnable
      uint32_t RXE : 1;        // [9] - UARTReceiveEnable
      uint32_t reserved2 : 1;  // [10] - Reserved
      uint32_t RTS : 1;        // [11] - RequesttoSend
      uint32_t reserved1 : 2;  // [13:12] - Reserved
      uint32_t RTSEN : 1;      // [14] - EnableRequesttoSend
      uint32_t CTSEN : 1;      // [15] - EnableClearToSend
      uint32_t reserved0 : 16; // [31:16] - Reserved
    };
    __RW__ uint32_t val;
  } UARTCTL; // 0x030 (see page 921)
  union {
    struct {
      uint32_t TXIFLSEL : 3;   // [2:0] - UARTTransmitInterruptFIFOLevelSelect
      uint32_t RXIFLSEL : 3;   // [5:3] - UARTReceiveInterruptFIFOLevelSelect
      uint32_t reserved0 : 26; // [31:6] - Reserved
    };
    __RW__ uint32_t val;
  } UARTIFLS; // 0x034 (see page 923)
  union {
    struct {
      uint32_t reserved3 : 1;  // [0] - Reserved
      uint32_t CTSIM : 1;      // [1] - UARTCleartoSendModemInterruptMask
      uint32_t reserved2 : 2;  // [3:2] - Reserved
      uint32_t RXIM : 1;       // [4] - UARTReceiveInterruptMask
      uint32_t TXIM : 1;       // [5] - UARTTransmitInterruptMask
      uint32_t RTIM : 1;       // [6] - UARTReceiveTime-OutInterruptMask
      uint32_t FEIM : 1;       // [7] - UARTFramingErrorInterruptMask
      uint32_t PEIM : 1;       // [8] - UARTParityErrorInterruptMask
      uint32_t BEIM : 1;       // [9] - UARTBreakErrorInterruptMask
      uint32_t OEIM : 1;       // [10] - UARTOverrunErrorInterruptMask
      uint32_t reserved1 : 1;  // [11] - Reserved
      uint32_t _9BITIM : 1;    // [12] - 9-BitModeInterruptMask
      uint32_t reserved0 : 19; // [31:13] - Reserved
    };
    __RW__ uint32_t val;
  } UARTIM; // 0x038 (see page 926)
  union {
    struct {
      uint32_t reserved3 : 1;  // [0] - Reserved
      uint32_t CTSRIS : 1;     // [1] - UARTCleartoSendModemRawInterruptStatus
      uint32_t reserved2 : 2;  // [3:2] - Reserved
      uint32_t RXRIS : 1;      // [4] - UARTReceiveRawInterruptStatus
      uint32_t TXRIS : 1;      // [5] - UARTTransmitRawInterruptStatus
      uint32_t RTRIS : 1;      // [6] - UARTReceiveTime-OutRawInterruptStatus
      uint32_t FERIS : 1;      // [7] - UARTFramingErrorRawInterruptStatus
      uint32_t PERIS : 1;      // [8] - UARTParityErrorRawInterruptStatus
      uint32_t BERIS : 1;      // [9] - UARTBreakErrorRawInterruptStatus
      uint32_t OERIS : 1;      // [10] - UARTOverrunErrorRawInterruptStatus
      uint32_t reserved1 : 1;  // [11] - Reserved
      uint32_t _9BITRIS : 1;   // [12] - 9-BitModeRawInterruptStatus
      uint32_t reserved0 : 19; // [31:13] - Reserved
    };
    __RO__ uint32_t val;
  } UARTRIS; // 0x03C (see page 929)
  union {
    struct {
      uint32_t reserved3 : 1; // [0] - Reserved
      uint32_t CTSMIS : 1;    // [1] - UARTCleartoSendModemMaskedInterruptStatus
      uint32_t reserved2 : 2; // [3:2] - Reserved
      uint32_t RXMIS : 1;     // [4] - UARTReceiveMaskedInterruptStatus
      uint32_t TXMIS : 1;     // [5] - UARTTransmitMaskedInterruptStatus
      uint32_t RTMIS : 1;     // [6] - UARTReceiveTime-OutMaskedInterruptStatus
      uint32_t FEMIS : 1;     // [7] - UARTFramingErrorMaskedInterruptStatus
      uint32_t PEMIS : 1;     // [8] - UARTParityErrorMaskedInterruptStatus
      uint32_t BEMIS : 1;     // [9] - UARTBreakErrorMaskedInterruptStatus
      uint32_t OEMIS : 1;     // [10] - UARTOverrunErrorMaskedInterruptStatus
      uint32_t reserved1 : 1; // [11] - Reserved
      uint32_t _9BITMIS : 1;  // [12] - 9-BitModeMaskedInterruptStatus
      uint32_t reserved0 : 19; // [31:13] - Reserved
    };
    __RO__ uint32_t val;
  } UARTMIS; // 0x040 (see page 932)
  union {
    struct {
      uint32_t reserved3 : 1;  // [0] - Reserved
      uint32_t CTSMIC : 1;     // [1] - UARTCleartoSendModemInterruptClear
      uint32_t reserved2 : 2;  // [3:2] - Reserved
      uint32_t RXIC : 1;       // [4] - ReceiveInterruptClear
      uint32_t TXIC : 1;       // [5] - TransmitInterruptClear
      uint32_t RTIC : 1;       // [6] - ReceiveTime-OutInterruptClear
      uint32_t FEIC : 1;       // [7] - FramingErrorInterruptClear
      uint32_t PEIC : 1;       // [8] - ParityErrorInterruptClear
      uint32_t BEIC : 1;       // [9] - BreakErrorInterruptClear
      uint32_t OEIC : 1;       // [10] - OverrunErrorInterruptClear
      uint32_t reserved1 : 1;  // [11] - Reserved
      uint32_t _9BITIC : 1;    // [12] - 9-BitModeInterruptClear
      uint32_t reserved0 : 19; // [31:13] - Reserved
    };
    __WO__ uint32_t val;
  } UARTICR; // 0x044 (see page 934)
  union {
    struct {
      uint32_t RXDMAE : 1;     // [0] - ReceiveDMAEnable
      uint32_t TXDMAE : 1;     // [1] - TransmitDMAEnable
      uint32_t DMAERR : 1;     // [2] - DMAonError
      uint32_t reserved0 : 29; // [31:3] - Reserved
    };
    __RW__ uint32_t val;
  } UARTDMACTL;       // 0x048 (see page 935)
  uint8_t dummy2[88]; // Reserved
  union {
    struct {
      uint32_t ADDR : 8;       // [7:0] - SelfAddressfor9-BitMode
      uint32_t reserved1 : 7;  // [14:8] - Reserved
      uint32_t _9BITEN : 1;    // [15] - Enable9-BitMode
      uint32_t reserved0 : 16; // [31:16] - Reserved
    };
    __RW__ uint32_t val;
  } UART9BITADDR; // 0x0A4 (see page 936)
  union {
    struct {
      uint32_t MASK : 8;       // [7:0] - SelfAddressMaskfor9-BitMode
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } UART9BITAMASK;      // 0x0A8 (see page 937)
  uint8_t dummy3[3860]; // Reserved
  union {
    struct {
      uint32_t SC : 1;         // [0] - SmartCardSupport
      uint32_t NB : 1;         // [1] - 9-BitSupport
      uint32_t reserved0 : 30; // [31:2] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPP;          // 0xFC0 (see page 938)
  uint8_t dummy4[4]; // Reserved
  union {
    struct {
      uint32_t CS : 4;         // [3:0] - UARTBaudClockSource
      uint32_t reserved0 : 28; // [31:4] - Reserved
    };
    __RW__ uint32_t val;
  } UARTCC;          // 0xFC8 (see page 939)
  uint8_t dummy5[4]; // Reserved
  union {
    struct {
      uint32_t PID4 : 8;       // [7:0] - UARTPeripheralIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID4; // 0xFD0 (see page 940)
  union {
    struct {
      uint32_t PID5 : 8;       // [7:0] - UARTPeripheralIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID5; // 0xFD4 (see page 941)
  union {
    struct {
      uint32_t PID6 : 8;       // [7:0] - UARTPeripheralIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID6; // 0xFD8 (see page 942)
  union {
    struct {
      uint32_t PID7 : 8;       // [7:0] - UARTPeripheralIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID7; // 0xFDC (see page 943)
  union {
    struct {
      uint32_t PID0 : 8;       // [7:0] - UARTPeripheralIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID0; // 0xFE0 (see page 944)
  union {
    struct {
      uint32_t PID1 : 8;       // [7:0] - UARTPeripheralIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID1; // 0xFE4 (see page 945)
  union {
    struct {
      uint32_t PID2 : 8;       // [7:0] - UARTPeripheralIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID2; // 0xFE8 (see page 946)
  union {
    struct {
      uint32_t PID3 : 8;       // [7:0] - UARTPeripheralIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPeriphID3; // 0xFEC (see page 947)
  union {
    struct {
      uint32_t CID0 : 8;       // [7:0] - UARTPrimeCellIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPCellID0; // 0xFF0 (see page 948)
  union {
    struct {
      uint32_t CID1 : 8;       // [7:0] - UARTPrimeCellIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPCellID1; // 0xFF4 (see page 949)
  union {
    struct {
      uint32_t CID2 : 8;       // [7:0] - UARTPrimeCellIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPCellID2; // 0xFF8 (see page 950)
  union {
    struct {
      uint32_t CID3 : 8;       // [7:0] - UARTPrimeCellIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } UARTPCellID3; // 0xFFC (see page 951)
} TM4C_UART_REGS_T;

#endif

#ifndef __GPIO_STRUCT_H__
#define __GPIO_STRUCT_H__

#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
  uint8_t dummy0[1020]; // Reserved
  union {
    struct {
      uint32_t DATA : 8;       // [7:0] - GPIOData
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIODATA; // 0x3FC (see page 662)
  union {
    struct {
      uint32_t DIR : 8;        // [7:0] - GPIODataDirection
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIODIR; // 0x400 (see page 663)
  union {
    struct {
      uint32_t IS : 8;         // [7:0] - GPIOInterruptSense
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOIS; // 0x404 (see page 664)
  union {
    struct {
      uint32_t IBE : 8;        // [7:0] - GPIOInterruptBothEdges
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOIBE; // 0x408 (see page 665)
  union {
    struct {
      uint32_t IEV : 8;        // [7:0] - GPIOInterruptEvent
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOIEV; // 0x40C (see page 666)
  union {
    struct {
      uint32_t IME : 8;        // [7:0] - GPIOInterruptMaskEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOIM; // 0x410 (see page 667)
  union {
    struct {
      uint32_t RIS : 8;        // [7:0] - GPIOInterruptRawStatus
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIORIS; // 0x414 (see page 668)
  union {
    struct {
      uint32_t MIS : 8;        // [7:0] - GPIOMaskedInterruptStatus
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOMIS; // 0x418 (see page 669)
  union {
    struct {
      uint32_t IC : 8;         // [7:0] - GPIOInterruptClear
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __WO__ uint32_t val;
  } GPIOICR; // 0x41C (see page 670)
  union {
    struct {
      uint32_t AFSEL : 8;      // [7:0] - GPIOAlternateFunctionSelect
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOAFSEL;         // 0x420 (see page 672)
  uint8_t dummy1[220]; // Reserved
  union {
    struct {
      uint32_t DRV2 : 8;       // [7:0] - OutputPad2-mADriveEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIODR2R; // 0x500 (see page 673)
  union {
    struct {
      uint32_t DRV4 : 8;       // [7:0] - OutputPad4-mADriveEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIODR4R; // 0x504 (see page 674)
  union {
    struct {
      uint32_t DRV8 : 8;       // [7:0] - OutputPad8-mADriveEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIODR8R; // 0x508 (see page 675)
  union {
    struct {
      uint32_t ODE : 8;        // [7:0] - OutputPadOpenDrainEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOODR; // 0x50C (see page 676)
  union {
    struct {
      uint32_t PUE : 8;        // [7:0] - PadWeakPull-UpEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOPUR; // 0x510 (see page 678)
  union {
    struct {
      uint32_t PDE : 8;        // [7:0] - PadWeakPull-DownEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOPDR; // 0x514 (see page 680)
  union {
    struct {
      uint32_t SRL : 8;        // [7:0] - SlewRateLimitEnable(8-mAdriveonly)
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOSLR; // 0x518 (see page 681)
  union {
    struct {
      uint32_t DEN : 8;        // [7:0] - DigitalEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIODEN; // 0x51C (see page 683)
  union {
    struct {
      uint32_t LOCK : 32; // [31:0] - GPIOLock
    };
    __RW__ uint32_t val;
  } GPIOLOCK; // 0x520 (see page 684)
  union {
    struct {
      uint32_t CR : 8;         // [7:0] - GPIOAnalogModeSelect
      uint32_t reserved1 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOCR; // 0x524 (see page 687)
  union {
    struct {
      uint32_t GPIOAMSEL : 8;  // [7:0] - GPIOAnalogModeSelect
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOAMSEL; // 0x528 (see page 687)
  union {
    struct {
      uint32_t PMC0 : 4; // [3:0] - PortMuxControl0
      uint32_t PMC1 : 4; // [7:4] - PortMuxControl1
      uint32_t PMC2 : 4; // [11:8] - PortMuxControl2
      uint32_t PMC3 : 4; // [15:12] - PortMuxControl3
      uint32_t PMC4 : 4; // [19:16] - PortMuxControl4
      uint32_t PMC5 : 4; // [23:20] - PortMuxControl5
      uint32_t PMC6 : 4; // [27:24] - PortMuxControl6
      uint32_t PMC7 : 4; // [31:28] - PortMuxControl7
    };
    __RW__ uint32_t val;
  } GPIOPCTL; // 0x52C (see page 689)
  union {
    struct {
      uint32_t ADCEN : 8;      // [7:0] - ADCTriggerEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIOADCCTL; // 0x530 (see page 690)
  union {
    struct {
      uint32_t DMAEN : 8;      // [7:0] - μDMATriggerEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } GPIODMACTL;         // 0x534 (see page 691)
  uint8_t dummy2[2712]; // Reserved
  union {
    struct {
      uint32_t PID4 : 8;       // [7:0] - GPIOPeripheralIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID4; // 0xFD0 (see page 692)
  union {
    struct {
      uint32_t PID5 : 8;       // [7:0] - GPIOPeripheralIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID5; // 0xFD4 (see page 693)
  union {
    struct {
      uint32_t PID6 : 8;       // [7:0] - GPIOPeripheralIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID6; // 0xFD8 (see page 694)
  union {
    struct {
      uint32_t PID7 : 8;       // [7:0] - GPIOPeripheralIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID7; // 0xFDC (see page 695)
  union {
    struct {
      uint32_t PID0 : 8;       // [7:0] - GPIOPeripheralIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID0; // 0xFE0 (see page 696)
  union {
    struct {
      uint32_t PID1 : 8;       // [7:0] - GPIOPeripheralIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID1; // 0xFE4 (see page 697)
  union {
    struct {
      uint32_t PID2 : 8;       // [7:0] - GPIOPeripheralIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID2; // 0xFE8 (see page 698)
  union {
    struct {
      uint32_t PID3 : 8;       // [7:0] - GPIOPeripheralIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPeriphID3; // 0xFEC (see page 699)
  union {
    struct {
      uint32_t CID0 : 8;       // [7:0] - GPIOPrimeCellIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPCellID0; // 0xFF0 (see page 700)
  union {
    struct {
      uint32_t CID1 : 8;       // [7:0] - GPIOPrimeCellIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPCellID1; // 0xFF4 (see page 701)
  union {
    struct {
      uint32_t CID2 : 8;       // [7:0] - GPIOPrimeCellIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPCellID2; // 0xFF8 (see page 702)
  union {
    struct {
      uint32_t CID3 : 8;       // [7:0] - GPIOPrimeCellIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } GPIOPCellID3; // 0xFFC (see page 703)
} TM4C_GPIO_REGS_T;

#endif

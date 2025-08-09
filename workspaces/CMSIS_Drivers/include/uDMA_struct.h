#ifndef __UDMA_STRUCT_H__
#define __UDMA_STRUCT_H__

#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct
{
  union
  {
    struct
    {
      uint32_t ADDR : 32; // [31:0] - SourceAddressEndPointer
    };
    __RW__ uint32_t val;
  } DMASRCENDP; // 0x000 (see page 609)
  union
  {
    struct
    {
      uint32_t ADDR : 32; // [31:0] - DestinationAddressEndPointer
    };
    __RW__ uint32_t val;
  } DMADSTENDP; // 0x004 (see page 610)
  union
  {
    struct
    {
      uint32_t XFERMODE : 3;    // [2:0] - μDMATransferMode
      uint32_t NXTUSEBURST : 1; // [3] - NextUseburst
      uint32_t XFERSIZE : 10;   // [13:4] - TransferSize(minus1)
      uint32_t ARBSIZE : 4;     // [17:14] - ArbitrationSize
      uint32_t reserved0 : 6;   // [23:18] - Reserved
      uint32_t SRCSIZE : 2;     // [25:24] - SourceDataSize
      uint32_t SRCINC : 2;      // [27:26] - SourceAddressIncrement
      uint32_t DSTSIZE : 2;     // [29:28] - DestinationDataSize
      uint32_t DSTINC : 2;      // [31:30] - DestinationAddressIncrement
    };
    __RW__ uint32_t val;
  } DMACHCTL;     // 0x008 (see page 614)
  uint32_t dummy; // Reserved
} TM4C_UDMA_DESC_TBL;

#pragma pack(1)
typedef volatile struct
{
  union
  {
    struct
    {
      uint32_t MASTEN : 1;     // [0] - MasterEnableStatus
      uint32_t reserved2 : 3;  // [3:1] - Reserved
      uint32_t STATE : 4;      // [7:4] - ControlStateMachineStatus
      uint32_t reserved1 : 8;  // [15:8] - Reserved
      uint32_t DMACHANS : 5;   // [20:16] - AvailableμDMAChannelsMinus1
      uint32_t reserved0 : 11; // [31:21] - Reserved
    };
    __RO__ uint32_t val;
  } DMASTAT; // 0x000 (see page 617)
  union
  {
    struct
    {
      uint32_t MASTEN : 1;     // [0] - ControllerMasterEnable
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __WO__ uint32_t val;
  } DMACFG; // 0x004 (see page 618)
  union
  {
    struct
    {
      uint32_t reserved0 : 10; // [9:0] - Reserved
      uint32_t ADDR : 22;      // [31:10] - ChannelControlBaseAddress
    };
    __RW__ uint32_t val;
  } DMACTLBASE; // 0x008 (see page 619)
  union
  {
    struct
    {
      uint32_t ADDR : 32; // [31:0] - AlternateChannelAddressPointer
    };
    __RO__ uint32_t val;
  } DMAALTBASE; // 0x00C (see page 620)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RO__ uint32_t val;
  } DMAWAITSTAT; // 0x010 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __WO__ uint32_t val;
  } DMASWREQ; // 0x014 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RW__ uint32_t val;
  } DMAUSEBURSTSET; // 0x018 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __WO__ uint32_t val;
  } DMAUSEBURSTCLR; // 0x01C (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RW__ uint32_t val;
  } DMAREQMASKSET; // 0x020 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __WO__ uint32_t val;
  } DMAREQMASKCLR; // 0x024 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RW__ uint32_t val;
  } DMAENASET; // 0x028 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __WO__ uint32_t val;
  } DMAENACLR; // 0x02C (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RW__ uint32_t val;
  } DMAALTSET; // 0x030 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __WO__ uint32_t val;
  } DMAALTCLR; // 0x034 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RW__ uint32_t val;
  } DMAPRIOSET; // 0x038 (see page 633)
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __WO__ uint32_t val;
  } DMAPRIOCLR;       // 0x03C (see page 633)
  uint8_t dummy0[12]; // Reserved
  union
  {
    struct
    {
      uint32_t ERRCLR : 1;     // [0] - μDMABusErrorStatus
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RW__ uint32_t val;
  } DMAERRCLR;          // 0x04C (see page 633)
  uint8_t dummy1[1200]; // Reserved
  union
  {
    struct
    {
      uint32_t CH0SEL : 4; // [3:0] - μDMAChannel0SourceSelect
      uint32_t CH1SEL : 4; // [7:4] - μDMAChannel1SourceSelect
      uint32_t CH2SEL : 4; // [11:8] - μDMAChannel2SourceSelect
      uint32_t CH3SEL : 4; // [15:12] - μDMAChannel3SourceSelect
      uint32_t CH4SEL : 4; // [19:16] - μDMAChannel4SourceSelect
      uint32_t CH5SEL : 4; // [23:20] - μDMAChannel5SourceSelect
      uint32_t CH6SEL : 4; // [27:24] - μDMAChannel6SourceSelect
      uint32_t CH7SEL : 4; // [31:28] - μDMAChannel7SourceSelect
    };
    __RW__ uint32_t val;
  } DMACHASGN; // 0x500 (see page 636)
  union
  {
    struct
    {
      uint32_t CH0SEL : 4; // [3:0] - μDMAChannel0SourceSelect
      uint32_t CH1SEL : 4; // [7:4] - μDMAChannel1SourceSelect
      uint32_t CH2SEL : 4; // [11:8] - μDMAChannel2SourceSelect
      uint32_t CH3SEL : 4; // [15:12] - μDMAChannel3SourceSelect
      uint32_t CH4SEL : 4; // [19:16] - μDMAChannel4SourceSelect
      uint32_t CH5SEL : 4; // [23:20] - μDMAChannel5SourceSelect
      uint32_t CH6SEL : 4; // [27:24] - μDMAChannel6SourceSelect
      uint32_t CH7SEL : 4; // [31:28] - μDMAChannel7SourceSelect
    };
    __RW__ uint32_t val;
  } DMACHIS;         // 0x504 (see page 636)
  uint8_t dummy2[8]; // Reserved
  union
  {
    struct
    {
      uint32_t CH0SEL : 4; // [3:0] - μDMAChannel0SourceSelect
      uint32_t CH1SEL : 4; // [7:4] - μDMAChannel1SourceSelect
      uint32_t CH2SEL : 4; // [11:8] - μDMAChannel2SourceSelect
      uint32_t CH3SEL : 4; // [15:12] - μDMAChannel3SourceSelect
      uint32_t CH4SEL : 4; // [19:16] - μDMAChannel4SourceSelect
      uint32_t CH5SEL : 4; // [23:20] - μDMAChannel5SourceSelect
      uint32_t CH6SEL : 4; // [27:24] - μDMAChannel6SourceSelect
      uint32_t CH7SEL : 4; // [31:28] - μDMAChannel7SourceSelect
    };
    __RW__ uint32_t val;
  } DMACHMAP0; // 0x510 (see page 636)
  union
  {
    struct
    {
      uint32_t CH8SEL : 4;  // [3:0] - μDMAChannel8SourceSelect
      uint32_t CH9SEL : 4;  // [7:4] - μDMAChannel9SourceSelect
      uint32_t CH10SEL : 4; // [11:8] - μDMAChannel10SourceSelect
      uint32_t CH11SEL : 4; // [15:12] - μDMAChannel11SourceSelect
      uint32_t CH12SEL : 4; // [19:16] - μDMAChannel12SourceSelect
      uint32_t CH13SEL : 4; // [23:20] - μDMAChannel13SourceSelect
      uint32_t CH14SEL : 4; // [27:24] - μDMAChannel14SourceSelect
      uint32_t CH15SEL : 4; // [31:28] - μDMAChannel15SourceSelect
    };
    __RW__ uint32_t val;
  } DMACHMAP1; // 0x514 (see page 637)
  union
  {
    struct
    {
      uint32_t CH16SEL : 4; // [3:0] - μDMAChannel16SourceSelect
      uint32_t CH17SEL : 4; // [7:4] - μDMAChannel17SourceSelect
      uint32_t CH18SEL : 4; // [11:8] - μDMAChannel18SourceSelect
      uint32_t CH19SEL : 4; // [15:12] - μDMAChannel19SourceSelect
      uint32_t CH20SEL : 4; // [19:16] - μDMAChannel20SourceSelect
      uint32_t CH21SEL : 4; // [23:20] - μDMAChannel21SourceSelect
      uint32_t CH22SEL : 4; // [27:24] - μDMAChannel22SourceSelect
      uint32_t CH23SEL : 4; // [31:28] - μDMAChannel23SourceSelect
    };
    __RW__ uint32_t val;
  } DMACHMAP2; // 0x518 (see page 638)
  union
  {
    struct
    {
      uint32_t CH24SEL : 4; // [3:0] - μDMAChannel24SourceSelect
      uint32_t CH25SEL : 4; // [7:4] - μDMAChannel25SourceSelect
      uint32_t CH26SEL : 4; // [11:8] - μDMAChannel26SourceSelect
      uint32_t CH27SEL : 4; // [15:12] - μDMAChannel27SourceSelect
      uint32_t CH28SEL : 4; // [19:16] - μDMAChannel28SourceSelect
      uint32_t CH29SEL : 4; // [23:20] - μDMAChannel29SourceSelect
      uint32_t CH30SEL : 4; // [27:24] - μDMAChannel30SourceSelect
      uint32_t CH31SEL : 4; // [31:28] - μDMAChannel31SourceSelect
    };
    __RW__ uint32_t val;
  } DMACHMAP3;          // 0x51C (see page 639)
  uint8_t dummy3[2736]; // Reserved
  union
  {
    struct
    {
      uint32_t PID4 : 8;       // [7:0] - μDMAPeripheralIDRegister
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPeriphID4;     // 0xFD0 (see page 644)
  uint8_t dummy4[12]; // Reserved
  union
  {
    struct
    {
      uint32_t PID0 : 8;       // [7:0] - μDMAPeripheralIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPeriphID0; // 0xFE0 (see page 640)
  union
  {
    struct
    {
      uint32_t PID1 : 8;       // [7:0] - μDMAPeripheralIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPeriphID1; // 0xFE4 (see page 641)
  union
  {
    struct
    {
      uint32_t PID2 : 8;       // [7:0] - μDMAPeripheralIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPeriphID2; // 0xFE8 (see page 642)
  union
  {
    struct
    {
      uint32_t PID3 : 8;       // [7:0] - μDMAPeripheralIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPeriphID3; // 0xFEC (see page 643)
  union
  {
    struct
    {
      uint32_t CID0 : 8;       // [7:0] - μDMAPrimeCellIDRegister[7:0]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPCellID0; // 0xFF0 (see page 645)
  union
  {
    struct
    {
      uint32_t CID1 : 8;       // [7:0] - μDMAPrimeCellIDRegister[15:8]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPCellID1; // 0xFF4 (see page 646)
  union
  {
    struct
    {
      uint32_t CID2 : 8;       // [7:0] - μDMAPrimeCellIDRegister[23:16]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPCellID2; // 0xFF8 (see page 647)
  union
  {
    struct
    {
      uint32_t CID3 : 8;       // [7:0] - μDMAPrimeCellIDRegister[31:24]
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RO__ uint32_t val;
  } DMAPCellID3; // 0xFFC (see page 648)
} TM4C_UDMA_REGS_T;

#endif

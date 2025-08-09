#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t             DSS : 4; // [3:0] - SSIDataSizeSelect
			uint32_t             FRF : 2; // [5:4] - SSIFrameFormatSelect
			uint32_t             SPO : 1; // [6] - SSISerialClockPolarity
			uint32_t             SPH : 1; // [7] - SSISerialClockPhase
			uint32_t             SCR : 8; // [15:8] - SSISerialClockRate
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} SSICR0; // 0x000 (see page 970)
	union {
		struct {
			uint32_t             LBM : 1; // [0] - SSILoopbackMode
			uint32_t             SSE : 1; // [1] - SSISynchronousSerialPortEnable
			uint32_t              MS : 1; // [2] - SSIMaster/SlaveSelect
			uint32_t       reserved1 : 1; // [3] - Reserved
			uint32_t             EOT : 1; // [4] - EndofTransmission
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RW__ uint32_t val;
	} SSICR1; // 0x004 (see page 972)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - SSIReceive/TransmitData
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} SSIDR; // 0x008 (see page 973)
	union {
		struct {
			uint32_t             TFE : 1; // [0] - SSITransmitFIFOEmpty
			uint32_t             TNF : 1; // [1] - SSITransmitFIFONotFull
			uint32_t             RNE : 1; // [2] - SSIReceiveFIFONotEmpty
			uint32_t             RFF : 1; // [3] - SSIReceiveFIFOFull
			uint32_t             BSY : 1; // [4] - SSIBusyBit
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RO__ uint32_t val;
	} SSISR; // 0x00C (see page 975)
	union {
		struct {
			uint32_t         CPSDVSR : 8; // [7:0] - SSIClockPrescaleDivisor
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} SSICPSR; // 0x010 (see page 976)
	union {
		struct {
			uint32_t           RORIM : 1; // [0] - SSIReceiveOverrunInterruptMask
			uint32_t            RTIM : 1; // [1] - SSIReceiveTime-OutInterruptMask
			uint32_t            RXIM : 1; // [2] - SSIReceiveFIFOInterruptMask
			uint32_t            TXIM : 1; // [3] - SSITransmitFIFOInterruptMask
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} SSIIM; // 0x014 (see page 977)
	union {
		struct {
			uint32_t          RORRIS : 1; // [0] - SSIReceiveOverrunRawInterruptStatus
			uint32_t           RTRIS : 1; // [1] - SSIReceiveTime-OutRawInterruptStatus
			uint32_t           RXRIS : 1; // [2] - SSIReceiveFIFORawInterruptStatus
			uint32_t           TXRIS : 1; // [3] - SSITransmitFIFORawInterruptStatus
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIRIS; // 0x018 (see page 979)
	union {
		struct {
			uint32_t          RORMIS : 1; // [0] - SSIReceiveOverrunMaskedInterruptStatus
			uint32_t           RTMIS : 1; // [1] - SSIReceiveTime-OutMaskedInterruptStatus
			uint32_t           RXMIS : 1; // [2] - SSIReceiveFIFOMaskedInterruptStatus
			uint32_t           TXMIS : 1; // [3] - SSITransmitFIFOMaskedInterruptStatus
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIMIS; // 0x01C (see page 981)
	union {
		struct {
			uint32_t           RORIC : 1; // [0] - SSIReceiveOverrunInterruptClear
			uint32_t            RTIC : 1; // [1] - SSIReceiveTime-OutInterruptClear
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __W__ uint32_t val;
	} SSIICR; // 0x020 (see page 982)
	union {
		struct {
			uint32_t          RXDMAE : 1; // [0] - ReceiveDMAEnable
			uint32_t          TXDMAE : 1; // [1] - TransmitDMAEnable
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SSIDMACTL; // 0x024 (see page 983)
		uint8_t         dummy0[4000];   //Reserved
	union {
		struct {
			uint32_t              CS : 4; // [3:0] - SSIBaudClockSource
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} SSICC; // 0xFC8 (see page 984)
		uint8_t            dummy1[4];   //Reserved
	union {
		struct {
			uint32_t            PID4 : 8; // [7:0] - SSIPeripheralIDRegister[7:0]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID4; // 0xFD0 (see page 985)
	union {
		struct {
			uint32_t            PID5 : 8; // [7:0] - SSIPeripheralIDRegister[15:8]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID5; // 0xFD4 (see page 986)
	union {
		struct {
			uint32_t            PID6 : 8; // [7:0] - SSIPeripheralIDRegister[23:16]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID6; // 0xFD8 (see page 987)
	union {
		struct {
			uint32_t            PID7 : 8; // [7:0] - SSIPeripheralIDRegister[31:24]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID7; // 0xFDC (see page 988)
	union {
		struct {
			uint32_t            PID0 : 8; // [7:0] - SSIPeripheralIDRegister[7:0]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID0; // 0xFE0 (see page 989)
	union {
		struct {
			uint32_t            PID1 : 8; // [7:0] - SSIPeripheralIDRegister[15:8]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID1; // 0xFE4 (see page 990)
	union {
		struct {
			uint32_t            PID2 : 8; // [7:0] - SSIPeripheralIDRegister[23:16]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID2; // 0xFE8 (see page 991)
	union {
		struct {
			uint32_t            PID3 : 8; // [7:0] - SSIPeripheralIDRegister[31:24]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPeriphID3; // 0xFEC (see page 992)
	union {
		struct {
			uint32_t            CID0 : 8; // [7:0] - SSIPrimeCellIDRegister[7:0]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPCellID0; // 0xFF0 (see page 993)
	union {
		struct {
			uint32_t            CID1 : 8; // [7:0] - SSIPrimeCellIDRegister[15:8]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPCellID1; // 0xFF4 (see page 994)
	union {
		struct {
			uint32_t            CID2 : 8; // [7:0] - SSIPrimeCellIDRegister[23:16]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPCellID2; // 0xFF8 (see page 995)
	union {
		struct {
			uint32_t            CID3 : 8; // [7:0] - SSIPrimeCellIDRegister[31:24]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIPCellID3; // 0xFFC (see page 996)
} TM4C_SSI_REGS_T;

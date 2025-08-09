#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t         WDTLOAD : 32; // [31:0] - WatchdogLoadValue
		};
		 __RW__ uint32_t val;
	} WDTLOAD; // 0x000 (see page 778)
	union {
		struct {
			uint32_t        WDTVALUE : 32; // [31:0] - WatchdogValue
		};
		 __RO__ uint32_t val;
	} WDTVALUE; // 0x004 (see page 779)
	union {
		struct {
			uint32_t           INTEN : 1; // [0] - WatchdogInterruptEnable
			uint32_t           RESEN : 1; // [1] - WatchdogResetEnable
			uint32_t         INTTYPE : 1; // [2] - WatchdogInterruptType
			uint32_t       reserved0 : 28; // [30:3] - Reserved
			uint32_t             WRC : 1; // [31] - WriteComplete
		};
		 __RW__ uint32_t val;
	} WDTCTL; // 0x008 (see page 781)
	union {
		struct {
			uint32_t       WDTINTCLR : 32; // [31:0] - WatchdogInterruptClear
		};
		 __WO__ uint32_t val;
	} WDTICR; // 0x00C (see page 782)
	union {
		struct {
			uint32_t          WDTRIS : 1; // [0] - WatchdogRawInterruptStatus
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTRIS; // 0x010 (see page 783)
	union {
		struct {
			uint32_t          WDTMIS : 1; // [0] - WatchdogMaskedInterruptStatus
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTMIS; // 0x014 (see page 784)
		uint8_t         dummy0[1024];   //Reserved
	union {
		struct {
			uint32_t       reserved1 : 8; // [7:0] - Reserved
			uint32_t           STALL : 1; // [8] - WatchdogStallEnable
			uint32_t       reserved0 : 23; // [31:9] - Reserved
		};
		 __RW__ uint32_t val;
	} WDTTEST; // 0x418 (see page 785)
		uint8_t         dummy1[2020];   //Reserved
	union {
		struct {
			uint32_t         WDTLOCK : 32; // [31:0] - WatchdogLock
		};
		 __RW__ uint32_t val;
	} WDTLOCK; // 0xC00 (see page 786)
		uint8_t          dummy2[972];   //Reserved
	union {
		struct {
			uint32_t            PID4 : 8; // [7:0] - WDTPeripheralIDRegister[7:0]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID4; // 0xFD0 (see page 787)
	union {
		struct {
			uint32_t            PID5 : 8; // [7:0] - WDTPeripheralIDRegister[15:8]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID5; // 0xFD4 (see page 788)
	union {
		struct {
			uint32_t            PID6 : 8; // [7:0] - WDTPeripheralIDRegister[23:16]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID6; // 0xFD8 (see page 789)
	union {
		struct {
			uint32_t            PID7 : 8; // [7:0] - WDTPeripheralIDRegister[31:24]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID7; // 0xFDC (see page 790)
	union {
		struct {
			uint32_t            PID0 : 8; // [7:0] - WatchdogPeripheralIDRegister[7:0]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID0; // 0xFE0 (see page 791)
	union {
		struct {
			uint32_t            PID1 : 8; // [7:0] - WatchdogPeripheralIDRegister[15:8]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID1; // 0xFE4 (see page 792)
	union {
		struct {
			uint32_t            PID2 : 8; // [7:0] - WatchdogPeripheralIDRegister[23:16]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID2; // 0xFE8 (see page 793)
	union {
		struct {
			uint32_t            PID3 : 8; // [7:0] - WatchdogPeripheralIDRegister[31:24]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPeriphID3; // 0xFEC (see page 794)
	union {
		struct {
			uint32_t            CID0 : 8; // [7:0] - WatchdogPrimeCellIDRegister[7:0]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPCellID0; // 0xFF0 (see page 795)
	union {
		struct {
			uint32_t            CID1 : 8; // [7:0] - WatchdogPrimeCellIDRegister[15:8]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPCellID1; // 0xFF4 (see page 796)
	union {
		struct {
			uint32_t            CID2 : 8; // [7:0] - WatchdogPrimeCellIDRegister[23:16]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPCellID2; // 0xFF8 (see page 797)
	union {
		struct {
			uint32_t            CID3 : 8; // [7:0] - WatchdogPrimeCellIDRegister[31:24]
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} WDTPCellID3; // 0xFFC (see page 798)
} TM4C_WatchdogTimers_REGS_T;

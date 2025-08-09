#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t             IN0 : 1; // [0] - Comparator0MaskedInterruptStatus
			uint32_t             IN1 : 1; // [1] - Comparator1MaskedInterruptStatus
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} ACMIS; // 0x000 (see page 1222)
	union {
		struct {
			uint32_t             IN0 : 1; // [0] - Comparator0InterruptStatus
			uint32_t             IN1 : 1; // [1] - Comparator1InterruptStatus
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} ACRIS; // 0x004 (see page 1223)
	union {
		struct {
			uint32_t             IN0 : 1; // [0] - Comparator0InterruptEnable
			uint32_t             IN1 : 1; // [1] - Comparator1InterruptEnable
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} ACINTEN; // 0x008 (see page 1224)
		uint8_t            dummy0[4];   //Reserved
	union {
		struct {
			uint32_t            VREF : 4; // [3:0] - ResistorLadderVoltageRef
			uint32_t       reserved1 : 4; // [7:4] - Reserved
			uint32_t             RNG : 1; // [8] - ResistorLadderRange
			uint32_t              EN : 1; // [9] - ResistorLadderEnable
			uint32_t       reserved0 : 22; // [31:10] - Reserved
		};
		 __RW__ uint32_t val;
	} ACREFCTL; // 0x010 (see page 1225)
		uint8_t           dummy1[12];   //Reserved
	union {
		struct {
			uint32_t       reserved1 : 1; // [0] - Reserved
			uint32_t            OVAL : 1; // [1] - ComparatorOutputValue
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} ACSTAT0; // 0x020 (see page 1226)
	union {
		struct {
			uint32_t       reserved2 : 1; // [0] - Reserved
			uint32_t            CINV : 1; // [1] - ComparatorOutputInvert
			uint32_t            ISEN : 2; // [3:2] - InterruptSense
			uint32_t          ISLVAL : 1; // [4] - InterruptSenseLevelValue
			uint32_t            TSEN : 2; // [6:5] - TriggerSense
			uint32_t          TSLVAL : 1; // [7] - TriggerSenseLevelValue
			uint32_t       reserved1 : 1; // [8] - Reserved
			uint32_t           ASRCP : 2; // [10:9] - AnalogSourcePositive
			uint32_t            TOEN : 1; // [11] - TriggerOutputEnable
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} ACCTL0; // 0x024 (see page 1228)
		uint8_t           dummy2[24];   //Reserved
	union {
		struct {
			uint32_t       reserved1 : 1; // [0] - Reserved
			uint32_t            OVAL : 1; // [1] - ComparatorOutputValue
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} ACSTAT1; // 0x040 (see page 1226)
	union {
		struct {
			uint32_t       reserved2 : 1; // [0] - Reserved
			uint32_t            CINV : 1; // [1] - ComparatorOutputInvert
			uint32_t            ISEN : 2; // [3:2] - InterruptSense
			uint32_t          ISLVAL : 1; // [4] - InterruptSenseLevelValue
			uint32_t            TSEN : 2; // [6:5] - TriggerSense
			uint32_t          TSLVAL : 1; // [7] - TriggerSenseLevelValue
			uint32_t       reserved1 : 1; // [8] - Reserved
			uint32_t           ASRCP : 2; // [10:9] - AnalogSourcePositive
			uint32_t            TOEN : 1; // [11] - TriggerOutputEnable
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} ACCTL1; // 0x044 (see page 1228)
		uint8_t         dummy3[3960];   //Reserved
	union {
		struct {
			uint32_t            CMP0 : 1; // [0] - Comparator0Present
			uint32_t            CMP1 : 1; // [1] - Comparator1Present
			uint32_t       reserved1 : 14; // [15:2] - Reserved
			uint32_t             C0O : 1; // [16] - ComparatorOutput0Present
			uint32_t             C1O : 1; // [17] - ComparatorOutput1Present
			uint32_t       reserved0 : 14; // [31:18] - Reserved
		};
		 __RO__ uint32_t val;
	} ACMPPP; // 0xFC0 (see page 1229)
} TM4C_AnalogComparators_REGS_T;

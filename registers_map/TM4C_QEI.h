#include <stdint.h>

typedef volatile struct {
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - EnableQEI
			uint32_t            SWAP : 1; // [1] - SwapSignals
			uint32_t         SIGMODE : 1; // [2] - SignalMode
			uint32_t         CAPMODE : 1; // [3] - CaptureMode
			uint32_t         RESMODE : 1; // [4] - ResetMode
			uint32_t           VELEN : 1; // [5] - CaptureVelocity
			uint32_t          VELDIV : 3; // [8:6] - PredivideVelocity
			uint32_t            INVA : 1; // [9] - InvertPhA
			uint32_t            INVB : 1; // [10] - InvertPhB
			uint32_t            INVI : 1; // [11] - InvertIndexPulse
			uint32_t         STALLEN : 1; // [12] - StallQEI
			uint32_t          FILTEN : 1; // [13] - EnableInputFilter
			uint32_t       reserved1 : 2; // [15:14] - Reserved
			uint32_t         FILTCNT : 4; // [19:16] - InputFilterPrescaleCount
			uint32_t       reserved0 : 12; // [31:20] - Reserved
		};
		 __RW__ uint32_t val;
	} QEICTL; // 0x000 (see page 1314)
	union {
		struct {
			uint32_t           ERROR : 1; // [0] - ErrorDetected
			uint32_t       DIRECTION : 1; // [1] - DirectionofRotation
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} QEISTAT; // 0x004 (see page 1315)
	union {
		struct {
			uint32_t        POSITION : 32; // [31:0] - CurrentPositionIntegratorValue
		};
		 __RW__ uint32_t val;
	} QEIPOS; // 0x008 (see page 1316)
	union {
		struct {
			uint32_t          MAXPOS : 32; // [31:0] - MaximumPositionIntegratorValue
		};
		 __RW__ uint32_t val;
	} QEIMAXPOS; // 0x00C (see page 1317)
	union {
		struct {
			uint32_t            LOAD : 32; // [31:0] - VelocityTimerLoadValue
		};
		 __RW__ uint32_t val;
	} QEILOAD; // 0x010 (see page 1318)
	union {
		struct {
			uint32_t            TIME : 32; // [31:0] - VelocityTimerCurrentValue
		};
		 __RO__ uint32_t val;
	} QEITIME; // 0x014 (see page 1319)
	union {
		struct {
			uint32_t           COUNT : 32; // [31:0] - VelocityPulseCount
		};
		 __RO__ uint32_t val;
	} QEICOUNT; // 0x018 (see page 1320)
	union {
		struct {
			uint32_t           SPEED : 32; // [31:0] - Velocity
		};
		 __RO__ uint32_t val;
	} QEISPEED; // 0x01C (see page 1321)
	union {
		struct {
			uint32_t        INTINDEX : 1; // [0] - IndexPulseDetectedInterruptEnable
			uint32_t        INTTIMER : 1; // [1] - TimerExpiresInterruptEnable
			uint32_t          INTDIR : 1; // [2] - DirectionChangeInterruptEnable
			uint32_t        INTERROR : 1; // [3] - PhaseErrorInterruptEnable
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} QEIINTEN; // 0x020 (see page 1323)
	union {
		struct {
			uint32_t        INTINDEX : 1; // [0] - IndexPulseAsserted
			uint32_t        INTTIMER : 1; // [1] - VelocityTimerExpired
			uint32_t          INTDIR : 1; // [2] - DirectionChangeDetected
			uint32_t        INTERROR : 1; // [3] - PhaseErrorDetected
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RO__ uint32_t val;
	} QEIRIS; // 0x024 (see page 1325)
	union {
		struct {
			uint32_t        INTINDEX : 1; // [0] - IndexPulseInterrupt
			uint32_t        INTTIMER : 1; // [1] - VelocityTimerExpiredInterrupt
			uint32_t          INTDIR : 1; // [2] - DirectionChangeInterrupt
			uint32_t        INTERROR : 1; // [3] - PhaseErrorInterrupt
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} QEIISC; // 0x028 (see page 1327)
} TM4C_QEI_REGS_T;

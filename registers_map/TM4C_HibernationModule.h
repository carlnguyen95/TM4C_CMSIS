#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t            RTCC : 32; // [31:0] - RTCCounter
		};
		 __RO__ uint32_t val;
	} HIBRTCC; // 0x000 (see page 507)
	union {
		struct {
			uint32_t           RTCM0 : 32; // [31:0] - RTCMatch0
		};
		 __RW__ uint32_t val;
	} HIBRTCM0; // 0x004 (see page 508)
		uint8_t            dummy0[4];   //Reserved
	union {
		struct {
			uint32_t           RTCLD : 32; // [31:0] - RTCLoad
		};
		 __RW__ uint32_t val;
	} HIBRTCLD; // 0x00C (see page 509)
	union {
		struct {
			uint32_t           RTCEN : 1; // [0] - RTCTimerEnable
			uint32_t          HIBREQ : 1; // [1] - HibernationRequest
			uint32_t       reserved4 : 1; // [2] - Reserved
			uint32_t          RTCWEN : 1; // [3] - RTCWake-upEnable
			uint32_t          PINWEN : 1; // [4] - ExternalWakePinEnable
			uint32_t       reserved3 : 1; // [5] - Reserved
			uint32_t         CLK32EN : 1; // [6] - ClockingEnable
			uint32_t          VABORT : 1; // [7] - PowerCutAbortEnable
			uint32_t          VDD3ON : 1; // [8] - VDDPowered
			uint32_t         BATWKEN : 1; // [9] - WakeonLowBattery
			uint32_t          BATCHK : 1; // [10] - CheckBatteryStatus
			uint32_t       reserved2 : 2; // [12:11] - Reserved
			uint32_t         VBATSEL : 2; // [14:13] - SelectforLow-BatteryComparator
			uint32_t       reserved1 : 1; // [15] - Reserved
			uint32_t          OSCBYP : 1; // [16] - OscillatorBypass
			uint32_t          OSCDRV : 1; // [17] - OscillatorDriveCapability
			uint32_t       reserved0 : 13; // [30:18] - Reserved
			uint32_t             WRC : 1; // [31] - WriteComplete/Capable
		};
		 __RW__ uint32_t val;
	} HIBCTL; // 0x010 (see page 513)
	union {
		struct {
			uint32_t         RTCALT0 : 1; // [0] - RTCAlert0InterruptMask
			uint32_t       reserved1 : 1; // [1] - Reserved
			uint32_t          LOWBAT : 1; // [2] - LowBatteryVoltageInterruptMask
			uint32_t            EXTW : 1; // [3] - ExternalWake-UpInterruptMask
			uint32_t              WC : 1; // [4] - ExternalWriteComplete/CapableInterruptMask
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RW__ uint32_t val;
	} HIBIM; // 0x014 (see page 515)
	union {
		struct {
			uint32_t         RTCALT0 : 1; // [0] - RTCAlert0RawInterruptStatus
			uint32_t       reserved1 : 1; // [1] - Reserved
			uint32_t          LOWBAT : 1; // [2] - LowBatteryVoltageRawInterruptStatus
			uint32_t            EXTW : 1; // [3] - ExternalWake-UpRawInterruptStatus
			uint32_t              WC : 1; // [4] - WriteComplete/CapableRawInterruptStatus
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RO__ uint32_t val;
	} HIBRIS; // 0x018 (see page 517)
	union {
		struct {
			uint32_t         RTCALT0 : 1; // [0] - RTCAlert0MaskedInterruptStatus
			uint32_t       reserved1 : 1; // [1] - Reserved
			uint32_t          LOWBAT : 1; // [2] - LowBatteryVoltageMaskedInterruptStatus
			uint32_t            EXTW : 1; // [3] - ExternalWake-UpMaskedInterruptStatus
			uint32_t              WC : 1; // [4] - WriteComplete/CapableMaskedInterruptStatus
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RO__ uint32_t val;
	} HIBMIS; // 0x01C (see page 519)
	union {
		struct {
			uint32_t         RTCALT0 : 1; // [0] - RTCAlert0MaskedInterruptClear
			uint32_t       reserved1 : 1; // [1] - Reserved
			uint32_t          LOWBAT : 1; // [2] - LowBatteryVoltageInterruptClear
			uint32_t            EXTW : 1; // [3] - ExternalWake-UpInterruptClear
			uint32_t              WC : 1; // [4] - WriteComplete/CapableInterruptClear
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RW__ uint32_t val;
	} HIBIC; // 0x020 (see page 520)
	union {
		struct {
			uint32_t            TRIM : 16; // [15:0] - RTCTrimValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} HIBRTCT; // 0x024 (see page 521)
	union {
		struct {
			uint32_t          RTCSSC : 15; // [14:0] - RTCSubSecondsCount
			uint32_t       reserved1 : 1; // [15] - Reserved
			uint32_t          RTCSSM : 15; // [30:16] - RTCSubSecondsMatch
			uint32_t       reserved0 : 1; // [31] - Reserved
		};
		 __RW__ uint32_t val;
	} HIBRTCSS; // 0x028 (see page 522)
		uint8_t            dummy1[4];   //Reserved
	union {
		struct {
			uint32_t             RTD : 32; // [31:0] - HibernationModuleNVData
		};
		 __RW__ uint32_t val;
	} HIBDATA[16]; // 0x030-0x06F (see page 523)
} TM4C_HibernationModule_REGS_T;

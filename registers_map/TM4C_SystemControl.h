#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t           MINOR : 8; // [7:0] - MinorDieRevision
			uint32_t           MAJOR : 8; // [15:8] - MajorDieRevision
			uint32_t           CLASS : 8; // [23:16] - DeviceClass
			uint32_t       reserved1 : 4; // [27:24] - Reserved
			uint32_t             VER : 3; // [30:28] - DID0Version
			uint32_t       reserved0 : 1; // [31] - Reserved
		};
		 __RO__ uint32_t val;
	} DID0; // 0x000 (see page 239)
	union {
		struct {
			uint32_t            QUAL : 2; // [1:0] - QualificationStatus
			uint32_t            ROHS : 1; // [2] - RoHS-Compliance
			uint32_t             PKG : 2; // [4:3] - PackageType
			uint32_t            TEMP : 3; // [7:5] - TemperatureRange
			uint32_t       reserved0 : 5; // [12:8] - Reserved
			uint32_t        PINCOUNT : 3; // [15:13] - PackagePinCount
			uint32_t          PARTNO : 8; // [23:16] - PartNumber
			uint32_t             FAM : 4; // [27:24] - Family
			uint32_t             VER : 4; // [31:28] - DID1Version
		};
		 __RO__ uint32_t val;
	} DID1; // 0x004 (see page 242)
		uint8_t           dummy0[40];   //Reserved
	union {
		struct {
			uint32_t       reserved1 : 1; // [0] - Reserved
			uint32_t            BOR1 : 1; // [1] - VDDunderBOR1EventAction
			uint32_t            BOR0 : 1; // [2] - VDDunderBOR0EventAction
			uint32_t       reserved0 : 29; // [31:3] - Reserved
		};
		 __RW__ uint32_t val;
	} PBORCTL; // 0x030 (see page 243)
		uint8_t           dummy1[28];   //Reserved
	union {
		struct {
			uint32_t       reserved4 : 1; // [0] - Reserved
			uint32_t         BOR1RIS : 1; // [1] - VDDunderBOR1RawInterruptStatus
			uint32_t       reserved3 : 1; // [2] - Reserved
			uint32_t          MOFRIS : 1; // [3] - MainOscillatorFailureRawInterruptStatus
			uint32_t       reserved2 : 2; // [5:4] - Reserved
			uint32_t         PLLLRIS : 1; // [6] - PLLLockRawInterruptStatus
			uint32_t      USBPLLLRIS : 1; // [7] - USBPLLLockRawInterruptStatus
			uint32_t      MOSCPUPRIS : 1; // [8] - MOSCPowerUpRawInterruptStatus
			uint32_t       reserved1 : 1; // [9] - Reserved
			uint32_t         VDDARIS : 1; // [10] - VDDAPowerOKEventRawInterruptStatus
			uint32_t         BOR0RIS : 1; // [11] - VDDunderBOR0RawInterruptStatus
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RO__ uint32_t val;
	} RIS; // 0x050 (see page 246)
	union {
		struct {
			uint32_t       reserved4 : 1; // [0] - Reserved
			uint32_t          BOR1IM : 1; // [1] - VDDunderBOR1InterruptMask
			uint32_t       reserved3 : 1; // [2] - Reserved
			uint32_t           MOFIM : 1; // [3] - MainOscillatorFailureInterruptMask
			uint32_t       reserved2 : 2; // [5:4] - Reserved
			uint32_t          PLLLIM : 1; // [6] - PLLLockInterruptMask
			uint32_t       USBPLLLIM : 1; // [7] - USBPLLLockInterruptMask
			uint32_t       MOSCPUPIM : 1; // [8] - MOSCPowerUpInterruptMask
			uint32_t       reserved1 : 1; // [9] - Reserved
			uint32_t          VDDAIM : 1; // [10] - VDDAPowerOKInterruptMask
			uint32_t          BOR0IM : 1; // [11] - VDDunderBOR0InterruptMask
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} IMC; // 0x054 (see page 248)
	union {
		struct {
			uint32_t       reserved4 : 1; // [0] - Reserved
			uint32_t         BOR1MIS : 1; // [1] - VDDunderBOR1MaskedInterruptStatus
			uint32_t       reserved3 : 1; // [2] - Reserved
			uint32_t          MOFMIS : 1; // [3] - MainOscillatorFailureMaskedInterruptStatus
			uint32_t       reserved2 : 2; // [5:4] - Reserved
			uint32_t         PLLLMIS : 1; // [6] - PLLLockMaskedInterruptStatus
			uint32_t      USBPLLLMIS : 1; // [7] - USBPLLLockMaskedInterruptStatus
			uint32_t      MOSCPUPMIS : 1; // [8] - MOSCPowerUpMaskedInterruptStatus
			uint32_t       reserved1 : 1; // [9] - Reserved
			uint32_t         VDDAMIS : 1; // [10] - VDDAPowerOKMaskedInterruptStatus
			uint32_t         BOR0MIS : 1; // [11] - VDDunderBOR0MaskedInterruptStatus
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} MISC; // 0x058 (see page 251)
	union {
		struct {
			uint32_t             EXT : 1; // [0] - ExternalReset
			uint32_t             POR : 1; // [1] - Power-OnReset
			uint32_t             BOR : 1; // [2] - Brown-OutReset
			uint32_t            WDT0 : 1; // [3] - WatchdogTimer0Reset
			uint32_t              SW : 1; // [4] - SoftwareReset
			uint32_t            WDT1 : 1; // [5] - WatchdogTimer1Reset
			uint32_t       reserved1 : 10; // [15:6] - Reserved
			uint32_t        MOSCFAIL : 1; // [16] - MOSCFailureReset
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RW__ uint32_t val;
	} RESC; // 0x05C (see page 253)
	union {
		struct {
			uint32_t         MOSCDIS : 1; // [0] - MainOscillatorDisable
			uint32_t       reserved4 : 3; // [3:1] - Reserved
			uint32_t          OSCSRC : 2; // [5:4] - OscillatorSource
			uint32_t            XTAL : 5; // [10:6] - CrystalValue
			uint32_t          BYPASS : 1; // [11] - PLLBypass
			uint32_t       reserved3 : 1; // [12] - Reserved
			uint32_t           PWRDN : 1; // [13] - PLLPowerDown
			uint32_t       reserved2 : 3; // [16:14] - Reserved
			uint32_t          PWMDIV : 3; // [19:17] - PWMUnitClockDivisor
			uint32_t       USEPWMDIV : 1; // [20] - EnablePWMClockDivisor
			uint32_t       reserved1 : 1; // [21] - Reserved
			uint32_t       USESYSDIV : 1; // [22] - EnableSystemClockDivider
			uint32_t          SYSDIV : 4; // [26:23] - SystemClockDivisor
			uint32_t             ACG : 1; // [27] - AutoClockGating
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} RCC; // 0x060 (see page 257)
		uint8_t            dummy2[8];   //Reserved
	union {
		struct {
			uint32_t           PORTA : 1; // [0] - PortAAdvancedHigh-PerformanceBus
			uint32_t           PORTB : 1; // [1] - PortBAdvancedHigh-PerformanceBus
			uint32_t           PORTC : 1; // [2] - PortCAdvancedHigh-PerformanceBus
			uint32_t           PORTD : 1; // [3] - PortDAdvancedHigh-PerformanceBus
			uint32_t           PORTE : 1; // [4] - PortEAdvancedHigh-PerformanceBus
			uint32_t           PORTF : 1; // [5] - PortFAdvancedHigh-PerformanceBus
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} GPIOHBCTL; // 0x06C (see page 259)
	union {
		struct {
			uint32_t       reserved4 : 4; // [3:0] - Reserved
			uint32_t         OSCSRC2 : 3; // [6:4] - OscillatorSource2
			uint32_t       reserved3 : 4; // [10:7] - Reserved
			uint32_t         BYPASS2 : 1; // [11] - PLLBypass2
			uint32_t       reserved2 : 1; // [12] - Reserved
			uint32_t          PWRDN2 : 1; // [13] - Power-DownPLL2
			uint32_t        USBPWRDN : 1; // [14] - Power-DownUSBPLL
			uint32_t       reserved1 : 7; // [21:15] - Reserved
			uint32_t      SYSDIV2LSB : 1; // [22] - AdditionalLSBforSYSDIV2
			uint32_t         SYSDIV2 : 6; // [28:23] - SystemClockDivisor2
			uint32_t       reserved0 : 1; // [29] - Reserved
			uint32_t          DIV400 : 1; // [30] - DividePLLas400MHzversus200MHz
			uint32_t         USERCC2 : 1; // [31] - UseRCC2
		};
		 __RW__ uint32_t val;
	} RCC2; // 0x070 (see page 262)
		uint8_t            dummy3[8];   //Reserved
	union {
		struct {
			uint32_t            CVAL : 1; // [0] - ClockValidationforMOSC
			uint32_t          MOSCIM : 1; // [1] - MOSCFailureAction
			uint32_t          NOXTAL : 1; // [2] - NoCrystalConnected
			uint32_t       reserved0 : 29; // [31:3] - Reserved
		};
		 __RW__ uint32_t val;
	} MOSCCTL; // 0x07C (see page 263)
		uint8_t          dummy4[196];   //Reserved
	union {
		struct {
			uint32_t       reserved3 : 1; // [0] - Reserved
			uint32_t         PIOSCPD : 1; // [1] - PIOSCPowerDownRequest
			uint32_t       reserved2 : 2; // [3:2] - Reserved
			uint32_t        DSOSCSRC : 3; // [6:4] - ClockSource
			uint32_t       reserved1 : 16; // [22:7] - Reserved
			uint32_t      DSDIVORIDE : 6; // [28:23] - DividerFieldOverride
			uint32_t       reserved0 : 3; // [31:29] - Reserved
		};
		 __RW__ uint32_t val;
	} DSLPCLKCFG; // 0x144 (see page 265)
		uint8_t            dummy5[4];   //Reserved
	union {
		struct {
			uint32_t             FPU : 1; // [0] - FPUPresent
			uint32_t       reserved4 : 3; // [3:1] - Reserved
			uint32_t       reserved3 : 2; // [5:4] - Reserved
			uint32_t       reserved2 : 2; // [7:6] - Reserved
			uint32_t        FLASHLPM : 1; // [8] - FlashMemorySleep/Deep-SleepLowPowerModePresent
			uint32_t       reserved1 : 1; // [9] - Reserved
			uint32_t         SRAMLPM : 1; // [10] - SRAMSleep/Deep-SleepLowPowerModePresent
			uint32_t          SRAMSM : 1; // [11] - SRAMSleep/Deep-SleepStandbyModePresent
			uint32_t        PIOSCPDE : 1; // [12] - PIOSCPowerDownPresent
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RO__ uint32_t val;
	} SYSPROP; // 0x14C (see page 267)
	union {
		struct {
			uint32_t              UT : 7; // [6:0] - UserTrimValue
			uint32_t       reserved1 : 1; // [7] - Reserved
			uint32_t          UPDATE : 1; // [8] - UpdateTrim
			uint32_t             CAL : 1; // [9] - StartCalibration
			uint32_t       reserved0 : 21; // [30:10] - Reserved
			uint32_t            UTEN : 1; // [31] - UseUserTrimValue
		};
		 __RW__ uint32_t val;
	} PIOSCCAL; // 0x150 (see page 269)
	union {
		struct {
			uint32_t              CT : 7; // [6:0] - CalibrationTrimValue
			uint32_t       reserved2 : 1; // [7] - Reserved
			uint32_t          RESULT : 2; // [9:8] - CalibrationResult
			uint32_t       reserved1 : 6; // [15:10] - Reserved
			uint32_t              DT : 7; // [22:16] - DefaultTrimValue
			uint32_t       reserved0 : 9; // [31:23] - Reserved
		};
		 __RO__ uint32_t val;
	} PIOSCSTAT; // 0x154 (see page 270)
		uint8_t            dummy6[8];   //Reserved
	union {
		struct {
			uint32_t            MINT : 10; // [9:0] - PLLMIntegerValue
			uint32_t           MFRAC : 10; // [19:10] - PLLMFractionalValue
			uint32_t       reserved0 : 12; // [31:20] - Reserved
		};
		 __RO__ uint32_t val;
	} PLLFREQ0; // 0x160 (see page 271)
	union {
		struct {
			uint32_t               N : 5; // [4:0] - PLLNValue
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t               Q : 5; // [12:8] - PLLQValue
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RO__ uint32_t val;
	} PLLFREQ1; // 0x164 (see page 272)
	union {
		struct {
			uint32_t            LOCK : 1; // [0] - PLLLock
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PLLSTAT; // 0x168 (see page 273)
		uint8_t           dummy7[28];   //Reserved
	union {
		struct {
			uint32_t          SRAMPM : 2; // [1:0] - SRAMPowerModes
			uint32_t       reserved1 : 2; // [3:2] - Reserved
			uint32_t         FLASHPM : 2; // [5:4] - FlashPowerModes
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SLPPWRCFG; // 0x188 (see page 275)
	union {
		struct {
			uint32_t          SRAMPM : 2; // [1:0] - SRAMPowerModes
			uint32_t       reserved1 : 2; // [3:2] - Reserved
			uint32_t         FLASHPM : 2; // [5:4] - FlashPowerModes
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} DSLPPWRCFG; // 0x18C (see page 277)
		uint8_t           dummy8[36];   //Reserved
	union {
		struct {
			uint32_t            VLDO : 8; // [7:0] - LDOOutputVoltage
			uint32_t       reserved0 : 23; // [30:8] - Reserved
			uint32_t          VADJEN : 1; // [31] - VoltageAdjustEnable
		};
		 __RW__ uint32_t val;
	} LDOSPCTL; // 0x1B4 (see page 279)
	union {
		struct {
			uint32_t           NOPLL : 8; // [7:0] - SleepwithoutPLL
			uint32_t         WITHPLL : 8; // [15:8] - SleepwithPLL
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} LDOSPCAL; // 0x1B8 (see page 280)
	union {
		struct {
			uint32_t            VLDO : 8; // [7:0] - LDOOutputVoltage
			uint32_t       reserved0 : 23; // [30:8] - Reserved
			uint32_t          VADJEN : 1; // [31] - VoltageAdjustEnable
		};
		 __RW__ uint32_t val;
	} LDODPCTL; // 0x1BC (see page 282)
	union {
		struct {
			uint32_t          _30KHZ : 8; // [7:0] - Deep-SleepwithIOSC
			uint32_t           NOPLL : 8; // [15:8] - Deep-SleepwithoutPLL
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} LDODPCAL; // 0x1C0 (see page 283)
		uint8_t            dummy9[8];   //Reserved
	union {
		struct {
			uint32_t          SPDERR : 1; // [0] - SRAMPowerDownRequestError
			uint32_t          FPDERR : 1; // [1] - FlashMemoryPowerDownRequestError
			uint32_t          PPDERR : 1; // [2] - PIOSCPowerDownRequestError
			uint32_t        LDMINERR : 1; // [3] - VLDOValueBelowMinimumErrorinDeep-SleepMode
			uint32_t        LSMINERR : 1; // [4] - VLDOValueBelowMinimumErrorinSleepMode
			uint32_t       reserved2 : 1; // [5] - Reserved
			uint32_t         LMAXERR : 1; // [6] - VLDOValueAboveMaximumError
			uint32_t            PPDW : 1; // [7] - PIOSCPowerDownRequestWarning
			uint32_t       reserved1 : 8; // [15:8] - Reserved
			uint32_t           PRACT : 1; // [16] - SleeporDeep-SleepPowerRequestActive
			uint32_t          LOWPWR : 1; // [17] - SleeporDeep-SleepMode
			uint32_t         FLASHLP : 1; // [18] - FlashMemoryinLowPowerState
			uint32_t           LDOUA : 1; // [19] - LDOUpdateActive
			uint32_t       reserved0 : 12; // [31:20] - Reserved
		};
		 __RO__ uint32_t val;
	} SDPMST; // 0x1CC (see page 286)
		uint8_t         dummy10[304];   //Reserved
	union {
		struct {
			uint32_t              P0 : 1; // [0] - WatchdogTimer0Present
			uint32_t              P1 : 1; // [1] - WatchdogTimer1Present
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PPWD; // 0x300 (see page 287)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - 16/32-BitGeneral-PurposeTimer0Present
			uint32_t              P1 : 1; // [1] - 16/32-BitGeneral-PurposeTimer1Present
			uint32_t              P2 : 1; // [2] - 16/32-BitGeneral-PurposeTimer2Present
			uint32_t              P3 : 1; // [3] - 16/32-BitGeneral-PurposeTimer3Present
			uint32_t              P4 : 1; // [4] - 16/32-BitGeneral-PurposeTimer4Present
			uint32_t              P5 : 1; // [5] - 16/32-BitGeneral-PurposeTimer5Present
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PPTIMER; // 0x304 (see page 289)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - GPIOPortAPresent
			uint32_t              P1 : 1; // [1] - GPIOPortBPresent
			uint32_t              P2 : 1; // [2] - GPIOPortCPresent
			uint32_t              P3 : 1; // [3] - GPIOPortDPresent
			uint32_t              P4 : 1; // [4] - GPIOPortEPresent
			uint32_t              P5 : 1; // [5] - GPIOPortFPresent
			uint32_t              P6 : 1; // [6] - GPIOPortGPresent
			uint32_t              P7 : 1; // [7] - GPIOPortHPresent
			uint32_t              P8 : 1; // [8] - GPIOPortJPresent
			uint32_t              P9 : 1; // [9] - GPIOPortKPresent
			uint32_t             P10 : 1; // [10] - GPIOPortLPresent
			uint32_t             P11 : 1; // [11] - GPIOPortMPresent
			uint32_t             P12 : 1; // [12] - GPIOPortNPresent
			uint32_t             P13 : 1; // [13] - GPIOPortPPresent
			uint32_t             P14 : 1; // [14] - GPIOPortQPresent
			uint32_t       reserved0 : 17; // [31:15] - Reserved
		};
		 __RO__ uint32_t val;
	} PPGPIO; // 0x308 (see page 292)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - μDMAModulePresent
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PPDMA; // 0x30C (see page 293)
		uint8_t           dummy11[4];   //Reserved
	union {
		struct {
			uint32_t              P0 : 1; // [0] - HibernationModulePresent
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PPHIB; // 0x314 (see page 294)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - UARTModule0Present
			uint32_t              P1 : 1; // [1] - UARTModule1Present
			uint32_t              P2 : 1; // [2] - UARTModule2Present
			uint32_t              P3 : 1; // [3] - UARTModule3Present
			uint32_t              P4 : 1; // [4] - UARTModule4Present
			uint32_t              P5 : 1; // [5] - UARTModule5Present
			uint32_t              P6 : 1; // [6] - UARTModule6Present
			uint32_t              P7 : 1; // [7] - UARTModule7Present
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} PPUART; // 0x318 (see page 296)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - SSIModule0Present
			uint32_t              P1 : 1; // [1] - SSIModule1Present
			uint32_t              P2 : 1; // [2] - SSIModule2Present
			uint32_t              P3 : 1; // [3] - SSIModule3Present
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RO__ uint32_t val;
	} PPSSI; // 0x31C (see page 298)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - I2CModule0Present
			uint32_t              P1 : 1; // [1] - I2CModule1Present
			uint32_t              P2 : 1; // [2] - I2CModule2Present
			uint32_t              P3 : 1; // [3] - I2CModule3Present
			uint32_t              P4 : 1; // [4] - I2CModule4Present
			uint32_t              P5 : 1; // [5] - I2CModule5Present
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PPI2C; // 0x320 (see page 300)
		uint8_t           dummy12[4];   //Reserved
	union {
		struct {
			uint32_t              P0 : 1; // [0] - USBModulePresent
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PPUSB; // 0x328 (see page 301)
		uint8_t           dummy13[8];   //Reserved
	union {
		struct {
			uint32_t              P0 : 1; // [0] - CANModule0Present
			uint32_t              P1 : 1; // [1] - CANModule1Present
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PPCAN; // 0x334 (see page 302)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - ADCModule0Present
			uint32_t              P1 : 1; // [1] - ADCModule1Present
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PPADC; // 0x338 (see page 303)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - AnalogComparatorModulePresent
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PPACMP; // 0x33C (see page 304)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - PWMModule0Present
			uint32_t              P1 : 1; // [1] - PWMModule1Present
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PPPWM; // 0x340 (see page 305)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - QEIModule0Present
			uint32_t              P1 : 1; // [1] - QEIModule1Present
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PPQEI; // 0x344 (see page 306)
		uint8_t          dummy14[16];   //Reserved
	union {
		struct {
			uint32_t              P0 : 1; // [0] - EEPROMModulePresent
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PPEEPROM; // 0x358 (see page 307)
	union {
		struct {
			uint32_t              P0 : 1; // [0] - 32/64-BitWideGeneral-PurposeTimer0Present
			uint32_t              P1 : 1; // [1] - 32/64-BitWideGeneral-PurposeTimer1Present
			uint32_t              P2 : 1; // [2] - 32/64-BitWideGeneral-PurposeTimer2Present
			uint32_t              P3 : 1; // [3] - 32/64-BitWideGeneral-PurposeTimer3Present
			uint32_t              P4 : 1; // [4] - 32/64-BitWideGeneral-PurposeTimer4Present
			uint32_t              P5 : 1; // [5] - 32/64-BitWideGeneral-PurposeTimer5Present
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PPWTIMER; // 0x35C (see page 309)
		uint8_t         dummy15[416];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - WatchdogTimer0SoftwareReset
			uint32_t              R1 : 1; // [1] - WatchdogTimer1SoftwareReset
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SRWD; // 0x500 (see page 311)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - 16/32-BitGeneral-PurposeTimer0SoftwareReset
			uint32_t              R1 : 1; // [1] - 16/32-BitGeneral-PurposeTimer1SoftwareReset
			uint32_t              R2 : 1; // [2] - 16/32-BitGeneral-PurposeTimer2SoftwareReset
			uint32_t              R3 : 1; // [3] - 16/32-BitGeneral-PurposeTimer3SoftwareReset
			uint32_t              R4 : 1; // [4] - 16/32-BitGeneral-PurposeTimer4SoftwareReset
			uint32_t              R5 : 1; // [5] - 16/32-BitGeneral-PurposeTimer5SoftwareReset
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SRTIMER; // 0x504 (see page 313)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - GPIOPortASoftwareReset
			uint32_t              R1 : 1; // [1] - GPIOPortBSoftwareReset
			uint32_t              R2 : 1; // [2] - GPIOPortCSoftwareReset
			uint32_t              R3 : 1; // [3] - GPIOPortDSoftwareReset
			uint32_t              R4 : 1; // [4] - GPIOPortESoftwareReset
			uint32_t              R5 : 1; // [5] - GPIOPortFSoftwareReset
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SRGPIO; // 0x508 (see page 315)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - μDMAModuleSoftwareReset
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SRDMA; // 0x50C (see page 316)
		uint8_t           dummy16[4];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - HibernationModuleSoftwareReset
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SRHIB; // 0x514 (see page 317)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - UARTModule0SoftwareReset
			uint32_t              R1 : 1; // [1] - UARTModule1SoftwareReset
			uint32_t              R2 : 1; // [2] - UARTModule2SoftwareReset
			uint32_t              R3 : 1; // [3] - UARTModule3SoftwareReset
			uint32_t              R4 : 1; // [4] - UARTModule4SoftwareReset
			uint32_t              R5 : 1; // [5] - UARTModule5SoftwareReset
			uint32_t              R6 : 1; // [6] - UARTModule6SoftwareReset
			uint32_t              R7 : 1; // [7] - UARTModule7SoftwareReset
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} SRUART; // 0x518 (see page 319)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - SSIModule0SoftwareReset
			uint32_t              R1 : 1; // [1] - SSIModule1SoftwareReset
			uint32_t              R2 : 1; // [2] - SSIModule2SoftwareReset
			uint32_t              R3 : 1; // [3] - SSIModule3SoftwareReset
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} SRSSI; // 0x51C (see page 321)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - I2CModule0SoftwareReset
			uint32_t              R1 : 1; // [1] - I2CModule1SoftwareReset
			uint32_t              R2 : 1; // [2] - I2CModule2SoftwareReset
			uint32_t              R3 : 1; // [3] - I2CModule3SoftwareReset
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} SRI2C; // 0x520 (see page 323)
		uint8_t           dummy17[4];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - USBModuleSoftwareReset
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SRUSB; // 0x528 (see page 324)
		uint8_t           dummy18[8];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - CANModule0SoftwareReset
			uint32_t              R1 : 1; // [1] - CANModule1SoftwareReset
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SRCAN; // 0x534 (see page 326)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - ADCModule0SoftwareReset
			uint32_t              R1 : 1; // [1] - ADCModule1SoftwareReset
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SRADC; // 0x538 (see page 328)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - AnalogComparatorModule0SoftwareReset
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SRACMP; // 0x53C (see page 329)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - PWMModule0SoftwareReset
			uint32_t              R1 : 1; // [1] - PWMModule1SoftwareReset
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SRPWM; // 0x540 (see page 331)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - QEIModule0SoftwareReset
			uint32_t              R1 : 1; // [1] - QEIModule1SoftwareReset
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SRQEI; // 0x544 (see page 333)
		uint8_t          dummy19[16];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - EEPROMModuleSoftwareReset
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SREEPROM; // 0x558 (see page 334)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - 32/64-BitWideGeneral-PurposeTimer0SoftwareReset
			uint32_t              R1 : 1; // [1] - 32/64-BitWideGeneral-PurposeTimer1SoftwareReset
			uint32_t              R2 : 1; // [2] - 32/64-BitWideGeneral-PurposeTimer2SoftwareReset
			uint32_t              R3 : 1; // [3] - 32/64-BitWideGeneral-PurposeTimer3SoftwareReset
			uint32_t              R4 : 1; // [4] - 32/64-BitWideGeneral-PurposeTimer4SoftwareReset
			uint32_t              R5 : 1; // [5] - 32/64-BitWideGeneral-PurposeTimer5SoftwareReset
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SRWTIMER; // 0x55C (see page 336)
		uint8_t         dummy20[160];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - WatchdogTimer0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - WatchdogTimer1RunModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCWD; // 0x600 (see page 337)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - 16/32-BitGeneral-PurposeTimer0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - 16/32-BitGeneral-PurposeTimer1RunModeClockGatingControl
			uint32_t              R2 : 1; // [2] - 16/32-BitGeneral-PurposeTimer2RunModeClockGatingControl
			uint32_t              R3 : 1; // [3] - 16/32-BitGeneral-PurposeTimer3RunModeClockGatingControl
			uint32_t              R4 : 1; // [4] - 16/32-BitGeneral-PurposeTimer4RunModeClockGatingControl
			uint32_t              R5 : 1; // [5] - 16/32-BitGeneral-PurposeTimer5RunModeClockGatingControl
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCTIMER; // 0x604 (see page 339)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - GPIOPortARunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - GPIOPortBRunModeClockGatingControl
			uint32_t              R2 : 1; // [2] - GPIOPortCRunModeClockGatingControl
			uint32_t              R3 : 1; // [3] - GPIOPortDRunModeClockGatingControl
			uint32_t              R4 : 1; // [4] - GPIOPortERunModeClockGatingControl
			uint32_t              R5 : 1; // [5] - GPIOPortFRunModeClockGatingControl
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCGPIO; // 0x608 (see page 341)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - μDMAModuleRunModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCDMA; // 0x60C (see page 342)
		uint8_t           dummy21[4];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - HibernationModuleRunModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCHIB; // 0x614 (see page 343)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - UARTModule0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - UARTModule1RunModeClockGatingControl
			uint32_t              R2 : 1; // [2] - UARTModule2RunModeClockGatingControl
			uint32_t              R3 : 1; // [3] - UARTModule3RunModeClockGatingControl
			uint32_t              R4 : 1; // [4] - UARTModule4RunModeClockGatingControl
			uint32_t              R5 : 1; // [5] - UARTModule5RunModeClockGatingControl
			uint32_t              R6 : 1; // [6] - UARTModule6RunModeClockGatingControl
			uint32_t              R7 : 1; // [7] - UARTModule7RunModeClockGatingControl
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCUART; // 0x618 (see page 345)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - SSIModule0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - SSIModule1RunModeClockGatingControl
			uint32_t              R2 : 1; // [2] - SSIModule2RunModeClockGatingControl
			uint32_t              R3 : 1; // [3] - SSIModule3RunModeClockGatingControl
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCSSI; // 0x61C (see page 347)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - I2CModule0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - I2CModule1RunModeClockGatingControl
			uint32_t              R2 : 1; // [2] - I2CModule2RunModeClockGatingControl
			uint32_t              R3 : 1; // [3] - I2CModule3RunModeClockGatingControl
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCI2C; // 0x620 (see page 349)
		uint8_t           dummy22[4];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - USBModuleRunModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCUSB; // 0x628 (see page 350)
		uint8_t           dummy23[8];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - CANModule0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - CANModule1RunModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCCAN; // 0x634 (see page 351)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - ADCModule0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - ADCModule1RunModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCADC; // 0x638 (see page 352)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - AnalogComparatorModule0RunModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCACMP; // 0x63C (see page 353)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - PWMModule0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - PWMModule1RunModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCPWM; // 0x640 (see page 354)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - QEIModule0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - QEIModule1RunModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCQEI; // 0x644 (see page 355)
		uint8_t          dummy24[16];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - EEPROMModuleRunModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCEEPROM; // 0x658 (see page 356)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - 32/64-BitWideGeneral-PurposeTimer0RunModeClockGatingControl
			uint32_t              R1 : 1; // [1] - 32/64-BitWideGeneral-PurposeTimer1RunModeClockGatingControl
			uint32_t              R2 : 1; // [2] - 32/64-BitWideGeneral-PurposeTimer2RunModeClockGatingControl
			uint32_t              R3 : 1; // [3] - 32/64-BitWideGeneral-PurposeTimer3RunModeClockGatingControl
			uint32_t              R4 : 1; // [4] - 32/64-BitWideGeneral-PurposeTimer4RunModeClockGatingControl
			uint32_t              R5 : 1; // [5] - 32/64-BitWideGeneral-PurposeTimer5RunModeClockGatingControl
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} RCGCWTIMER; // 0x65C (see page 358)
		uint8_t         dummy25[160];   //Reserved
	union {
		struct {
			uint32_t              S0 : 1; // [0] - WatchdogTimer0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - WatchdogTimer1SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCWD; // 0x700 (see page 359)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - 16/32-BitGeneral-PurposeTimer0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - 16/32-BitGeneral-PurposeTimer1SleepModeClockGatingControl
			uint32_t              S2 : 1; // [2] - 16/32-BitGeneral-PurposeTimer2SleepModeClockGatingControl
			uint32_t              S3 : 1; // [3] - 16/32-BitGeneral-PurposeTimer3SleepModeClockGatingControl
			uint32_t              S4 : 1; // [4] - 16/32-BitGeneral-PurposeTimer4SleepModeClockGatingControl
			uint32_t              S5 : 1; // [5] - 16/32-BitGeneral-PurposeTimer5SleepModeClockGatingControl
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCTIMER; // 0x704 (see page 361)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - GPIOPortASleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - GPIOPortBSleepModeClockGatingControl
			uint32_t              S2 : 1; // [2] - GPIOPortCSleepModeClockGatingControl
			uint32_t              S3 : 1; // [3] - GPIOPortDSleepModeClockGatingControl
			uint32_t              S4 : 1; // [4] - GPIOPortESleepModeClockGatingControl
			uint32_t              S5 : 1; // [5] - GPIOPortFSleepModeClockGatingControl
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCGPIO; // 0x708 (see page 363)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - μDMAModuleSleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCDMA; // 0x70C (see page 364)
		uint8_t           dummy26[4];   //Reserved
	union {
		struct {
			uint32_t              S0 : 1; // [0] - HibernationModuleSleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCHIB; // 0x714 (see page 365)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - UARTModule0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - UARTModule1SleepModeClockGatingControl
			uint32_t              S2 : 1; // [2] - UARTModule2SleepModeClockGatingControl
			uint32_t              S3 : 1; // [3] - UARTModule3SleepModeClockGatingControl
			uint32_t              S4 : 1; // [4] - UARTModule4SleepModeClockGatingControl
			uint32_t              S5 : 1; // [5] - UARTModule5SleepModeClockGatingControl
			uint32_t              S6 : 1; // [6] - UARTModule6SleepModeClockGatingControl
			uint32_t              S7 : 1; // [7] - UARTModule7SleepModeClockGatingControl
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCUART; // 0x718 (see page 367)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - SSIModule0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - SSIModule1SleepModeClockGatingControl
			uint32_t              S2 : 1; // [2] - SSIModule2SleepModeClockGatingControl
			uint32_t              S3 : 1; // [3] - SSIModule3SleepModeClockGatingControl
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCSSI; // 0x71C (see page 369)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - I2CModule0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - I2CModule1SleepModeClockGatingControl
			uint32_t              S2 : 1; // [2] - I2CModule2SleepModeClockGatingControl
			uint32_t              S3 : 1; // [3] - I2CModule3SleepModeClockGatingControl
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCI2C; // 0x720 (see page 371)
		uint8_t           dummy27[4];   //Reserved
	union {
		struct {
			uint32_t              S0 : 1; // [0] - USBModuleSleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCUSB; // 0x728 (see page 372)
		uint8_t           dummy28[8];   //Reserved
	union {
		struct {
			uint32_t              S0 : 1; // [0] - CANModule0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - CANModule1SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCCAN; // 0x734 (see page 373)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - ADCModule0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - ADCModule1SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCADC; // 0x738 (see page 374)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - AnalogComparatorModule0SleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCACMP; // 0x73C (see page 375)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - PWMModule0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - PWMModule1SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCPWM; // 0x740 (see page 376)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - QEIModule0SleepModeClockGatingControl
			uint32_t              S1 : 1; // [1] - QEIModule1SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCQEI; // 0x744 (see page 377)
		uint8_t          dummy29[16];   //Reserved
	union {
		struct {
			uint32_t              S0 : 1; // [0] - EEPROMModuleSleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCEEPROM; // 0x758 (see page 378)
	union {
		struct {
			uint32_t              S0 : 1; // [0] - 32/64-BitWideGeneral-PurposeTimer0SleepModeClockGating
			uint32_t              S1 : 1; // [1] - 32/64-BitWideGeneral-PurposeTimer1SleepModeClockGating
			uint32_t              S2 : 1; // [2] - 32/64-BitWideGeneral-PurposeTimer2SleepModeClockGating
			uint32_t              S3 : 1; // [3] - 32/64-BitWideGeneral-PurposeTimer3SleepModeClockGating
			uint32_t              S4 : 1; // [4] - 32/64-BitWideGeneral-PurposeTimer4SleepModeClockGating
			uint32_t              S5 : 1; // [5] - 32/64-BitWideGeneral-PurposeTimer5SleepModeClockGating
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SCGCWTIMER; // 0x75C (see page 380)
		uint8_t         dummy30[160];   //Reserved
	union {
		struct {
			uint32_t              D0 : 1; // [0] - WatchdogTimer0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - WatchdogTimer1Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCWD; // 0x800 (see page 381)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - 16/32-BitGeneral-PurposeTimer0Deep-SleepModeClockGating
			uint32_t              D1 : 1; // [1] - 16/32-BitGeneral-PurposeTimer1Deep-SleepModeClockGating
			uint32_t              D2 : 1; // [2] - 16/32-BitGeneral-PurposeTimer2Deep-SleepModeClockGating
			uint32_t              D3 : 1; // [3] - 16/32-BitGeneral-PurposeTimer3Deep-SleepModeClockGating
			uint32_t              D4 : 1; // [4] - 16/32-BitGeneral-PurposeTimer4Deep-SleepModeClockGating
			uint32_t              D5 : 1; // [5] - 16/32-BitGeneral-PurposeTimer5Deep-SleepModeClockGating
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCTIMER; // 0x804 (see page 383)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - GPIOPortADeep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - GPIOPortBDeep-SleepModeClockGatingControl
			uint32_t              D2 : 1; // [2] - GPIOPortCDeep-SleepModeClockGatingControl
			uint32_t              D3 : 1; // [3] - GPIOPortDDeep-SleepModeClockGatingControl
			uint32_t              D4 : 1; // [4] - GPIOPortEDeep-SleepModeClockGatingControl
			uint32_t              D5 : 1; // [5] - GPIOPortFDeep-SleepModeClockGatingControl
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCGPIO; // 0x808 (see page 385)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - μDMAModuleDeep-SleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCDMA; // 0x80C (see page 386)
		uint8_t           dummy31[4];   //Reserved
	union {
		struct {
			uint32_t              D0 : 1; // [0] - HibernationModuleDeep-SleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCHIB; // 0x814 (see page 387)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - UARTModule0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - UARTModule1Deep-SleepModeClockGatingControl
			uint32_t              D2 : 1; // [2] - UARTModule2Deep-SleepModeClockGatingControl
			uint32_t              D3 : 1; // [3] - UARTModule3Deep-SleepModeClockGatingControl
			uint32_t              D4 : 1; // [4] - UARTModule4Deep-SleepModeClockGatingControl
			uint32_t              D5 : 1; // [5] - UARTModule5Deep-SleepModeClockGatingControl
			uint32_t              D6 : 1; // [6] - UARTModule6Deep-SleepModeClockGatingControl
			uint32_t              D7 : 1; // [7] - UARTModule7Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCUART; // 0x818 (see page 389)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - SSIModule0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - SSIModule1Deep-SleepModeClockGatingControl
			uint32_t              D2 : 1; // [2] - SSIModule2Deep-SleepModeClockGatingControl
			uint32_t              D3 : 1; // [3] - SSIModule3Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCSSI; // 0x81C (see page 391)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - I2CModule0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - I2CModule1Deep-SleepModeClockGatingControl
			uint32_t              D2 : 1; // [2] - I2CModule2Deep-SleepModeClockGatingControl
			uint32_t              D3 : 1; // [3] - I2CModule3Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCI2C; // 0x820 (see page 393)
		uint8_t           dummy32[4];   //Reserved
	union {
		struct {
			uint32_t              D0 : 1; // [0] - USBModuleDeep-SleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCUSB; // 0x828 (see page 394)
		uint8_t           dummy33[8];   //Reserved
	union {
		struct {
			uint32_t              D0 : 1; // [0] - CANModule0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - CANModule1Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCCAN; // 0x834 (see page 395)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - ADCModule0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - ADCModule1Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCADC; // 0x838 (see page 396)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - AnalogComparatorModule0Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCACMP; // 0x83C (see page 397)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - PWMModule0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - PWMModule1Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCPWM; // 0x840 (see page 398)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - QEIModule0Deep-SleepModeClockGatingControl
			uint32_t              D1 : 1; // [1] - QEIModule1Deep-SleepModeClockGatingControl
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCQEI; // 0x844 (see page 399)
		uint8_t          dummy34[16];   //Reserved
	union {
		struct {
			uint32_t              D0 : 1; // [0] - EEPROMModuleDeep-SleepModeClockGatingControl
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCEEPROM; // 0x858 (see page 400)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - 32/64-BitWideGeneral-PurposeTimer0Deep-SleepModeClockGating
			uint32_t              D1 : 1; // [1] - 32/64-BitWideGeneral-PurposeTimer1Deep-SleepModeClockGating
			uint32_t              D2 : 1; // [2] - 32/64-BitWideGeneral-PurposeTimer2Deep-SleepModeClockGating
			uint32_t              D3 : 1; // [3] - 32/64-BitWideGeneral-PurposeTimer3Deep-SleepModeClockGating
			uint32_t              D4 : 1; // [4] - 32/64-BitWideGeneral-PurposeTimer4Deep-SleepModeClockGating
			uint32_t              D5 : 1; // [5] - 32/64-BitWideGeneral-PurposeTimer5Deep-SleepModeClockGating
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} DCGCWTIMER; // 0x85C (see page 402)
		uint8_t         dummy35[416];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - WatchdogTimer0PeripheralReady
			uint32_t              R1 : 1; // [1] - WatchdogTimer1PeripheralReady
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PRWD; // 0xA00 (see page 403)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - 16/32-BitGeneral-PurposeTimer0PeripheralReady
			uint32_t              R1 : 1; // [1] - 16/32-BitGeneral-PurposeTimer1PeripheralReady
			uint32_t              R2 : 1; // [2] - 16/32-BitGeneral-PurposeTimer2PeripheralReady
			uint32_t              R3 : 1; // [3] - 16/32-BitGeneral-PurposeTimer3PeripheralReady
			uint32_t              R4 : 1; // [4] - 16/32-BitGeneral-PurposeTimer4PeripheralReady
			uint32_t              R5 : 1; // [5] - 16/32-BitGeneral-PurposeTimer5PeripheralReady
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PRTIMER; // 0xA04 (see page 405)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - GPIOPortAPeripheralReady
			uint32_t              R1 : 1; // [1] - GPIOPortBPeripheralReady
			uint32_t              R2 : 1; // [2] - GPIOPortCPeripheralReady
			uint32_t              R3 : 1; // [3] - GPIOPortDPeripheralReady
			uint32_t              R4 : 1; // [4] - GPIOPortEPeripheralReady
			uint32_t              R5 : 1; // [5] - GPIOPortFPeripheralReady
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PRGPIO; // 0xA08 (see page 407)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - μDMAModulePeripheralReady
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PRDMA; // 0xA0C (see page 408)
		uint8_t           dummy36[4];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - HibernationModulePeripheralReady
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PRHIB; // 0xA14 (see page 409)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - UARTModule0PeripheralReady
			uint32_t              R1 : 1; // [1] - UARTModule1PeripheralReady
			uint32_t              R2 : 1; // [2] - UARTModule2PeripheralReady
			uint32_t              R3 : 1; // [3] - UARTModule3PeripheralReady
			uint32_t              R4 : 1; // [4] - UARTModule4PeripheralReady
			uint32_t              R5 : 1; // [5] - UARTModule5PeripheralReady
			uint32_t              R6 : 1; // [6] - UARTModule6PeripheralReady
			uint32_t              R7 : 1; // [7] - UARTModule7PeripheralReady
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RO__ uint32_t val;
	} PRUART; // 0xA18 (see page 411)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - SSIModule0PeripheralReady
			uint32_t              R1 : 1; // [1] - SSIModule1PeripheralReady
			uint32_t              R2 : 1; // [2] - SSIModule2PeripheralReady
			uint32_t              R3 : 1; // [3] - SSIModule3PeripheralReady
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RO__ uint32_t val;
	} PRSSI; // 0xA1C (see page 413)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - I2CModule0PeripheralReady
			uint32_t              R1 : 1; // [1] - I2CModule1PeripheralReady
			uint32_t              R2 : 1; // [2] - I2CModule2PeripheralReady
			uint32_t              R3 : 1; // [3] - I2CModule3PeripheralReady
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RO__ uint32_t val;
	} PRI2C; // 0xA20 (see page 415)
		uint8_t           dummy37[4];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - USBModulePeripheralReady
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PRUSB; // 0xA28 (see page 416)
		uint8_t           dummy38[8];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - CANModule0PeripheralReady
			uint32_t              R1 : 1; // [1] - CANModule1PeripheralReady
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PRCAN; // 0xA34 (see page 417)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - ADCModule0PeripheralReady
			uint32_t              R1 : 1; // [1] - ADCModule1PeripheralReady
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PRADC; // 0xA38 (see page 418)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - AnalogComparatorModule0PeripheralReady
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PRACMP; // 0xA3C (see page 419)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - PWMModule0PeripheralReady
			uint32_t              R1 : 1; // [1] - PWMModule1PeripheralReady
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PRPWM; // 0xA40 (see page 420)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - QEIModule0PeripheralReady
			uint32_t              R1 : 1; // [1] - QEIModule1PeripheralReady
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PRQEI; // 0xA44 (see page 421)
		uint8_t          dummy39[16];   //Reserved
	union {
		struct {
			uint32_t              R0 : 1; // [0] - EEPROMModulePeripheralReady
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} PREEPROM; // 0xA58 (see page 422)
	union {
		struct {
			uint32_t              R0 : 1; // [0] - 32/64-BitWideGeneral-PurposeTimer0PeripheralReady
			uint32_t              R1 : 1; // [1] - 32/64-BitWideGeneral-PurposeTimer1PeripheralReady
			uint32_t              R2 : 1; // [2] - 32/64-BitWideGeneral-PurposeTimer2PeripheralReady
			uint32_t              R3 : 1; // [3] - 32/64-BitWideGeneral-PurposeTimer3PeripheralReady
			uint32_t              R4 : 1; // [4] - 32/64-BitWideGeneral-PurposeTimer4PeripheralReady
			uint32_t              R5 : 1; // [5] - 32/64-BitWideGeneral-PurposeTimer5PeripheralReady
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PRWTIMER; // 0xA5C (see page 424)
	union {
		struct {
			uint32_t         FLASHSZ : 16; // [15:0] - FlashSize
			uint32_t          SRAMSZ : 16; // [31:16] - SRAMSize
		};
		 __RO__ uint32_t val;
	} DC0; // 0x008 (see page 426)
		uint8_t           dummy40[4];   //Reserved
	union {
		struct {
			uint32_t            JTAG : 1; // [0] - JTAGPresent
			uint32_t             SWD : 1; // [1] - SWDPresent
			uint32_t             SWO : 1; // [2] - SWOTracePortPresent
			uint32_t            WDT0 : 1; // [3] - WatchdogTimer0Present
			uint32_t             PLL : 1; // [4] - PLLPresent
			uint32_t         TEMPSNS : 1; // [5] - TempSensorPresent
			uint32_t             HIB : 1; // [6] - HibernationModulePresent
			uint32_t             MPU : 1; // [7] - MPUPresent
			uint32_t      MAXADC0SPD : 2; // [9:8] - MaxADC0Speed
			uint32_t      MAXADC1SPD : 2; // [11:10] - MaxADC1Speed
			uint32_t       MINSYSDIV : 4; // [15:12] - SystemClockDivider
			uint32_t            ADC0 : 1; // [16] - ADCModule0Present
			uint32_t            ADC1 : 1; // [17] - ADCModule1Present
			uint32_t       reserved3 : 2; // [19:18] - Reserved
			uint32_t            PWM0 : 1; // [20] - PWMModule0Present
			uint32_t            PWM1 : 1; // [21] - PWMModule1Present
			uint32_t       reserved2 : 2; // [23:22] - Reserved
			uint32_t            CAN0 : 1; // [24] - CANModule0Present
			uint32_t            CAN1 : 1; // [25] - CANModule1Present
			uint32_t       reserved1 : 2; // [27:26] - Reserved
			uint32_t            WDT1 : 1; // [28] - WatchdogTimer1Present
			uint32_t       reserved0 : 3; // [31:29] - Reserved
		};
		 __RO__ uint32_t val;
	} DC1; // 0x010 (see page 429)
	union {
		struct {
			uint32_t           UART0 : 1; // [0] - UARTModule0Present
			uint32_t           UART1 : 1; // [1] - UARTModule1Present
			uint32_t           UART2 : 1; // [2] - UARTModule2Present
			uint32_t       reserved6 : 1; // [3] - Reserved
			uint32_t            SSI0 : 1; // [4] - SSIModule0Present
			uint32_t            SSI1 : 1; // [5] - SSIModule1Present
			uint32_t       reserved5 : 2; // [7:6] - Reserved
			uint32_t            QEI0 : 1; // [8] - QEIModule0Present
			uint32_t            QEI1 : 1; // [9] - QEIModule1Present
			uint32_t       reserved4 : 2; // [11:10] - Reserved
			uint32_t            I2C0 : 1; // [12] - I2CModule0Present
			uint32_t          I2C0HS : 1; // [13] - I2CModule0Speed
			uint32_t            I2C1 : 1; // [14] - I2CModule1Present
			uint32_t          I2C1HS : 1; // [15] - I2CModule1Speed
			uint32_t          TIMER0 : 1; // [16] - TimerModule0Present
			uint32_t          TIMER1 : 1; // [17] - TimerModule1Present
			uint32_t          TIMER2 : 1; // [18] - TimerModule2Present
			uint32_t          TIMER3 : 1; // [19] - TimerModule3Present
			uint32_t       reserved3 : 4; // [23:20] - Reserved
			uint32_t           COMP0 : 1; // [24] - AnalogComparator0Present
			uint32_t           COMP1 : 1; // [25] - AnalogComparator1Present
			uint32_t           COMP2 : 1; // [26] - AnalogComparator2Present
			uint32_t       reserved2 : 1; // [27] - Reserved
			uint32_t            I2S0 : 1; // [28] - I2SModule0Present
			uint32_t       reserved1 : 1; // [29] - Reserved
			uint32_t            EPI0 : 1; // [30] - EPIModule0Present
			uint32_t       reserved0 : 1; // [31] - Reserved
		};
		 __RO__ uint32_t val;
	} DC2; // 0x014 (see page 432)
	union {
		struct {
			uint32_t            PWM0 : 1; // [0] - PWM0PinPresent
			uint32_t            PWM1 : 1; // [1] - PWM1PinPresent
			uint32_t            PWM2 : 1; // [2] - PWM2PinPresent
			uint32_t            PWM3 : 1; // [3] - PWM3PinPresent
			uint32_t            PWM4 : 1; // [4] - PWM4PinPresent
			uint32_t            PWM5 : 1; // [5] - PWM5PinPresent
			uint32_t         C0MINUS : 1; // [6] - C0-PinPresent
			uint32_t          C0PLUS : 1; // [7] - C0+PinPresent
			uint32_t             C0O : 1; // [8] - C0oPinPresent
			uint32_t         C1MINUS : 1; // [9] - C1-PinPresent
			uint32_t          C1PLUS : 1; // [10] - C1+PinPresent
			uint32_t             C1O : 1; // [11] - C1oPinPresent
			uint32_t         C2MINUS : 1; // [12] - C2-PinPresent
			uint32_t          C2PLUS : 1; // [13] - C2+PinPresent
			uint32_t             C2O : 1; // [14] - C2oPinPresent
			uint32_t        PWMFAULT : 1; // [15] - PWMFaultPinPresent
			uint32_t        ADC0AIN0 : 1; // [16] - ADCModule0AIN0PinPresent
			uint32_t        ADC0AIN1 : 1; // [17] - ADCModule0AIN1PinPresent
			uint32_t        ADC0AIN2 : 1; // [18] - ADCModule0AIN2PinPresent
			uint32_t        ADC0AIN3 : 1; // [19] - ADCModule0AIN3PinPresent
			uint32_t        ADC0AIN4 : 1; // [20] - ADCModule0AIN4PinPresent
			uint32_t        ADC0AIN5 : 1; // [21] - ADCModule0AIN5PinPresent
			uint32_t        ADC0AIN6 : 1; // [22] - ADCModule0AIN6PinPresent
			uint32_t        ADC0AIN7 : 1; // [23] - ADCModule0AIN7PinPresent
			uint32_t            CCP0 : 1; // [24] - T0CCP0PinPresent
			uint32_t            CCP1 : 1; // [25] - T0CCP1PinPresent
			uint32_t            CCP2 : 1; // [26] - T1CCP0PinPresent
			uint32_t            CCP3 : 1; // [27] - T1CCP1PinPresent
			uint32_t            CCP4 : 1; // [28] - T2CCP0PinPresent
			uint32_t            CCP5 : 1; // [29] - T2CCP1PinPresent
			uint32_t       reserved0 : 1; // [30] - Reserved
			uint32_t          _32KHZ : 1; // [31] - 32KHzInputClockAvailable
		};
		 __RO__ uint32_t val;
	} DC3; // 0x018 (see page 436)
	union {
		struct {
			uint32_t           GPIOA : 1; // [0] - GPIOPortAPresent
			uint32_t           GPIOB : 1; // [1] - GPIOPortBPresent
			uint32_t           GPIOC : 1; // [2] - GPIOPortCPresent
			uint32_t           GPIOD : 1; // [3] - GPIOPortDPresent
			uint32_t           GPIOE : 1; // [4] - GPIOPortEPresent
			uint32_t           GPIOF : 1; // [5] - GPIOPortFPresent
			uint32_t           GPIOG : 1; // [6] - GPIOPortGPresent
			uint32_t           GPIOH : 1; // [7] - GPIOPortHPresent
			uint32_t           GPIOJ : 1; // [8] - GPIOPortJPresent
			uint32_t       reserved5 : 3; // [11:9] - Reserved
			uint32_t             ROM : 1; // [12] - InternalCodeROMPresent
			uint32_t            UDMA : 1; // [13] - Micro-DMAModulePresent
			uint32_t            CCP6 : 1; // [14] - T3CCP0PinPresent
			uint32_t            CCP7 : 1; // [15] - T3CCP1PinPresent
			uint32_t       reserved4 : 2; // [17:16] - Reserved
			uint32_t           PICAL : 1; // [18] - PIOSCCalibrate
			uint32_t       reserved3 : 5; // [23:19] - Reserved
			uint32_t           E1588 : 1; // [24] - 1588Capable
			uint32_t       reserved2 : 3; // [27:25] - Reserved
			uint32_t           EMAC0 : 1; // [28] - EthernetMACLayer0Present
			uint32_t       reserved1 : 1; // [29] - Reserved
			uint32_t           EPHY0 : 1; // [30] - EthernetPHYLayer0Present
			uint32_t       reserved0 : 1; // [31] - Reserved
		};
		 __RO__ uint32_t val;
	} DC4; // 0x01C (see page 439)
	union {
		struct {
			uint32_t            PWM0 : 1; // [0] - PWM0PinPresent
			uint32_t            PWM1 : 1; // [1] - PWM1PinPresent
			uint32_t            PWM2 : 1; // [2] - PWM2PinPresent
			uint32_t            PWM3 : 1; // [3] - PWM3PinPresent
			uint32_t            PWM4 : 1; // [4] - PWM4PinPresent
			uint32_t            PWM5 : 1; // [5] - PWM5PinPresent
			uint32_t            PWM6 : 1; // [6] - PWM6PinPresent
			uint32_t            PWM7 : 1; // [7] - PWM7PinPresent
			uint32_t       reserved2 : 12; // [19:8] - Reserved
			uint32_t        PWMESYNC : 1; // [20] - PWMExtendedSYNCActive
			uint32_t         PWMEFLT : 1; // [21] - PWMExtendedFaultActive
			uint32_t       reserved1 : 2; // [23:22] - Reserved
			uint32_t       PWMFAULT0 : 1; // [24] - PWMFault0PinPresent
			uint32_t       PWMFAULT1 : 1; // [25] - PWMFault1PinPresent
			uint32_t       PWMFAULT2 : 1; // [26] - PWMFault2PinPresent
			uint32_t       PWMFAULT3 : 1; // [27] - PWMFault3PinPresent
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RO__ uint32_t val;
	} DC5; // 0x020 (see page 441)
	union {
		struct {
			uint32_t            USB0 : 2; // [1:0] - USBModule0Present
			uint32_t       reserved1 : 2; // [3:2] - Reserved
			uint32_t         USB0PHY : 1; // [4] - USBModule0PHYPresent
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RO__ uint32_t val;
	} DC6; // 0x024 (see page 442)
	union {
		struct {
			uint32_t          DMACH0 : 1; // [0] - DMAChannel0
			uint32_t          DMACH1 : 1; // [1] - DMAChannel1
			uint32_t          DMACH2 : 1; // [2] - DMAChannel2
			uint32_t          DMACH3 : 1; // [3] - DMAChannel3
			uint32_t          DMACH4 : 1; // [4] - DMAChannel4
			uint32_t          DMACH5 : 1; // [5] - DMAChannel5
			uint32_t          DMACH6 : 1; // [6] - DMAChannel6
			uint32_t          DMACH7 : 1; // [7] - DMAChannel7
			uint32_t          DMACH8 : 1; // [8] - DMAChannel8
			uint32_t          DMACH9 : 1; // [9] - DMAChannel9
			uint32_t         DMACH10 : 1; // [10] - DMAChannel10
			uint32_t         DMACH11 : 1; // [11] - DMAChannel11
			uint32_t         DMACH12 : 1; // [12] - DMAChannel12
			uint32_t         DMACH13 : 1; // [13] - DMAChannel13
			uint32_t         DMACH14 : 1; // [14] - DMAChannel14
			uint32_t         DMACH15 : 1; // [15] - DMAChannel15
			uint32_t         DMACH16 : 1; // [16] - DMAChannel16
			uint32_t         DMACH17 : 1; // [17] - DMAChannel17
			uint32_t         DMACH18 : 1; // [18] - DMAChannel18
			uint32_t         DMACH19 : 1; // [19] - DMAChannel19
			uint32_t         DMACH20 : 1; // [20] - DMAChannel20
			uint32_t         DMACH21 : 1; // [21] - DMAChannel21
			uint32_t         DMACH22 : 1; // [22] - DMAChannel22
			uint32_t         DMACH23 : 1; // [23] - DMAChannel23
			uint32_t         DMACH24 : 1; // [24] - DMAChannel24
			uint32_t         DMACH25 : 1; // [25] - DMAChannel25
			uint32_t         DMACH26 : 1; // [26] - DMAChannel26
			uint32_t         DMACH27 : 1; // [27] - DMAChannel27
			uint32_t         DMACH28 : 1; // [28] - DMAChannel28
			uint32_t         DMACH29 : 1; // [29] - DMAChannel29
			uint32_t         DMACH30 : 1; // [30] - DMAChannel30
			uint32_t       reserved0 : 1; // [31] - Reserved
		};
		 __RO__ uint32_t val;
	} DC7; // 0x028 (see page 445)
	union {
		struct {
			uint32_t        ADC0AIN0 : 1; // [0] - ADCModule0AIN0PinPresent
			uint32_t        ADC0AIN1 : 1; // [1] - ADCModule0AIN1PinPresent
			uint32_t        ADC0AIN2 : 1; // [2] - ADCModule0AIN2PinPresent
			uint32_t        ADC0AIN3 : 1; // [3] - ADCModule0AIN3PinPresent
			uint32_t        ADC0AIN4 : 1; // [4] - ADCModule0AIN4PinPresent
			uint32_t        ADC0AIN5 : 1; // [5] - ADCModule0AIN5PinPresent
			uint32_t        ADC0AIN6 : 1; // [6] - ADCModule0AIN6PinPresent
			uint32_t        ADC0AIN7 : 1; // [7] - ADCModule0AIN7PinPresent
			uint32_t        ADC0AIN8 : 1; // [8] - ADCModule0AIN8PinPresent
			uint32_t        ADC0AIN9 : 1; // [9] - ADCModule0AIN9PinPresent
			uint32_t       ADC0AIN10 : 1; // [10] - ADCModule0AIN10PinPresent
			uint32_t       ADC0AIN11 : 1; // [11] - ADCModule0AIN11PinPresent
			uint32_t       ADC0AIN12 : 1; // [12] - ADCModule0AIN12PinPresent
			uint32_t       ADC0AIN13 : 1; // [13] - ADCModule0AIN13PinPresent
			uint32_t       ADC0AIN14 : 1; // [14] - ADCModule0AIN14PinPresent
			uint32_t       ADC0AIN15 : 1; // [15] - ADCModule0AIN15PinPresent
			uint32_t        ADC1AIN0 : 1; // [16] - ADCModule1AIN0PinPresent
			uint32_t        ADC1AIN1 : 1; // [17] - ADCModule1AIN1PinPresent
			uint32_t        ADC1AIN2 : 1; // [18] - ADCModule1AIN2PinPresent
			uint32_t        ADC1AIN3 : 1; // [19] - ADCModule1AIN3PinPresent
			uint32_t        ADC1AIN4 : 1; // [20] - ADCModule1AIN4PinPresent
			uint32_t        ADC1AIN5 : 1; // [21] - ADCModule1AIN5PinPresent
			uint32_t        ADC1AIN6 : 1; // [22] - ADCModule1AIN6PinPresent
			uint32_t        ADC1AIN7 : 1; // [23] - ADCModule1AIN7PinPresent
			uint32_t        ADC1AIN8 : 1; // [24] - ADCModule1AIN8PinPresent
			uint32_t        ADC1AIN9 : 1; // [25] - ADCModule1AIN9PinPresent
			uint32_t       ADC1AIN10 : 1; // [26] - ADCModule1AIN10PinPresent
			uint32_t       ADC1AIN11 : 1; // [27] - ADCModule1AIN11PinPresent
			uint32_t       ADC1AIN12 : 1; // [28] - ADCModule1AIN12PinPresent
			uint32_t       ADC1AIN13 : 1; // [29] - ADCModule1AIN13PinPresent
			uint32_t       ADC1AIN14 : 1; // [30] - ADCModule1AIN14PinPresent
			uint32_t       ADC1AIN15 : 1; // [31] - ADCModule1AIN15PinPresent
		};
		 __RO__ uint32_t val;
	} DC8; // 0x02C (see page 448)
		uint8_t          dummy41[16];   //Reserved
	union {
		struct {
			uint32_t       reserved6 : 3; // [2:0] - Reserved
			uint32_t            WDT0 : 1; // [3] - WDT0ResetControl
			uint32_t       reserved5 : 2; // [5:4] - Reserved
			uint32_t             HIB : 1; // [6] - HIBResetControl
			uint32_t       reserved4 : 9; // [15:7] - Reserved
			uint32_t            ADC0 : 1; // [16] - ADC0ResetControl
			uint32_t            ADC1 : 1; // [17] - ADC1ResetControl
			uint32_t       reserved3 : 2; // [19:18] - Reserved
			uint32_t            PWM0 : 1; // [20] - PWMResetControl
			uint32_t       reserved2 : 3; // [23:21] - Reserved
			uint32_t            CAN0 : 1; // [24] - CAN0ResetControl
			uint32_t            CAN1 : 1; // [25] - CAN1ResetControl
			uint32_t       reserved1 : 2; // [27:26] - Reserved
			uint32_t            WDT1 : 1; // [28] - WDT1ResetControl
			uint32_t       reserved0 : 3; // [31:29] - Reserved
		};
		 __RO__ uint32_t val;
	} SRCR0; // 0x040 (see page 450)
	union {
		struct {
			uint32_t           UART0 : 1; // [0] - UART0ResetControl
			uint32_t           UART1 : 1; // [1] - UART1ResetControl
			uint32_t           UART2 : 1; // [2] - UART2ResetControl
			uint32_t       reserved6 : 1; // [3] - Reserved
			uint32_t            SSI0 : 1; // [4] - SSI0ResetControl
			uint32_t            SSI1 : 1; // [5] - SSI1ResetControl
			uint32_t       reserved5 : 2; // [7:6] - Reserved
			uint32_t            QEI0 : 1; // [8] - QEI0ResetControl
			uint32_t            QEI1 : 1; // [9] - QEI1ResetControl
			uint32_t       reserved4 : 2; // [11:10] - Reserved
			uint32_t            I2C0 : 1; // [12] - I2C0ResetControl
			uint32_t       reserved3 : 1; // [13] - Reserved
			uint32_t            I2C1 : 1; // [14] - I2C1ResetControl
			uint32_t       reserved2 : 1; // [15] - Reserved
			uint32_t          TIMER0 : 1; // [16] - Timer0ResetControl
			uint32_t          TIMER1 : 1; // [17] - Timer1ResetControl
			uint32_t          TIMER2 : 1; // [18] - Timer2ResetControl
			uint32_t          TIMER3 : 1; // [19] - Timer3ResetControl
			uint32_t       reserved1 : 4; // [23:20] - Reserved
			uint32_t           COMP0 : 1; // [24] - AnalogComp0ResetControl
			uint32_t           COMP1 : 1; // [25] - AnalogComp1ResetControl
			uint32_t       reserved0 : 6; // [31:26] - Reserved
		};
		 __RO__ uint32_t val;
	} SRCR1; // 0x044 (see page 453)
	union {
		struct {
			uint32_t           GPIOA : 1; // [0] - PortAResetControl
			uint32_t           GPIOB : 1; // [1] - PortBResetControl
			uint32_t           GPIOC : 1; // [2] - PortCResetControl
			uint32_t           GPIOD : 1; // [3] - PortDResetControl
			uint32_t           GPIOE : 1; // [4] - PortEResetControl
			uint32_t           GPIOF : 1; // [5] - PortFResetControl
			uint32_t       reserved2 : 7; // [12:6] - Reserved
			uint32_t            UDMA : 1; // [13] - Micro-DMAResetControl
			uint32_t       reserved1 : 2; // [15:14] - Reserved
			uint32_t            USB0 : 1; // [16] - USB0ResetControl
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RO__ uint32_t val;
	} SRCR2; // 0x048 (see page 455)
		uint8_t         dummy42[180];   //Reserved
	union {
		struct {
			uint32_t       reserved7 : 3; // [2:0] - Reserved
			uint32_t            WDT0 : 1; // [3] - WDT0ClockGatingControl
			uint32_t       reserved6 : 2; // [5:4] - Reserved
			uint32_t             HIB : 1; // [6] - HIBClockGatingControl
			uint32_t       reserved5 : 1; // [7] - Reserved
			uint32_t      MAXADC0SPD : 2; // [9:8] - ADC0SampleSpeed
			uint32_t      MAXADC1SPD : 2; // [11:10] - ADC1SampleSpeed
			uint32_t       reserved4 : 4; // [15:12] - Reserved
			uint32_t            ADC0 : 1; // [16] - ADC0ClockGatingControl
			uint32_t            ADC1 : 1; // [17] - ADC1ClockGatingControl
			uint32_t       reserved3 : 2; // [19:18] - Reserved
			uint32_t            PWM0 : 1; // [20] - PWMClockGatingControl
			uint32_t       reserved2 : 3; // [23:21] - Reserved
			uint32_t            CAN0 : 1; // [24] - CAN0ClockGatingControl
			uint32_t            CAN1 : 1; // [25] - CAN1ClockGatingControl
			uint32_t       reserved1 : 2; // [27:26] - Reserved
			uint32_t            WDT1 : 1; // [28] - WDT1ClockGatingControl
			uint32_t       reserved0 : 3; // [31:29] - Reserved
		};
		 __RO__ uint32_t val;
	} RCGC0; // 0x100 (see page 459)
	union {
		struct {
			uint32_t           UART0 : 1; // [0] - UART0ClockGatingControl
			uint32_t           UART1 : 1; // [1] - UART1ClockGatingControl
			uint32_t           UART2 : 1; // [2] - UART2ClockGatingControl
			uint32_t       reserved6 : 1; // [3] - Reserved
			uint32_t            SSI0 : 1; // [4] - SSI0ClockGatingControl
			uint32_t            SSI1 : 1; // [5] - SSI1ClockGatingControl
			uint32_t       reserved5 : 2; // [7:6] - Reserved
			uint32_t            QEI0 : 1; // [8] - QEI0ClockGatingControl
			uint32_t            QEI1 : 1; // [9] - QEI1ClockGatingControl
			uint32_t       reserved4 : 2; // [11:10] - Reserved
			uint32_t            I2C0 : 1; // [12] - I2C0ClockGatingControl
			uint32_t       reserved3 : 1; // [13] - Reserved
			uint32_t            I2C1 : 1; // [14] - I2C1ClockGatingControl
			uint32_t       reserved2 : 1; // [15] - Reserved
			uint32_t          TIMER0 : 1; // [16] - Timer0ClockGatingControl
			uint32_t          TIMER1 : 1; // [17] - Timer1ClockGatingControl
			uint32_t          TIMER2 : 1; // [18] - Timer2ClockGatingControl
			uint32_t          TIMER3 : 1; // [19] - Timer3ClockGatingControl
			uint32_t       reserved1 : 4; // [23:20] - Reserved
			uint32_t           COMP0 : 1; // [24] - AnalogComparator0ClockGating
			uint32_t           COMP1 : 1; // [25] - AnalogComparator1ClockGating
			uint32_t       reserved0 : 6; // [31:26] - Reserved
		};
		 __RO__ uint32_t val;
	} RCGC1; // 0x104 (see page 463)
	union {
		struct {
			uint32_t           GPIOA : 1; // [0] - PortAClockGatingControl
			uint32_t           GPIOB : 1; // [1] - PortBClockGatingControl
			uint32_t           GPIOC : 1; // [2] - PortCClockGatingControl
			uint32_t           GPIOD : 1; // [3] - PortDClockGatingControl
			uint32_t           GPIOE : 1; // [4] - PortEClockGatingControl
			uint32_t           GPIOF : 1; // [5] - PortFClockGatingControl
			uint32_t       reserved2 : 7; // [12:6] - Reserved
			uint32_t            UDMA : 1; // [13] - Micro-DMAClockGatingControl
			uint32_t       reserved1 : 2; // [15:14] - Reserved
			uint32_t            USB0 : 1; // [16] - USB0ClockGatingControl
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RO__ uint32_t val;
	} RCGC2; // 0x108 (see page 465)
		uint8_t           dummy43[4];   //Reserved
	union {
		struct {
			uint32_t       reserved6 : 3; // [2:0] - Reserved
			uint32_t            WDT0 : 1; // [3] - WDT0ClockGatingControl
			uint32_t       reserved5 : 2; // [5:4] - Reserved
			uint32_t             HIB : 1; // [6] - HIBClockGatingControl
			uint32_t       reserved4 : 9; // [15:7] - Reserved
			uint32_t            ADC0 : 1; // [16] - ADC0ClockGatingControl
			uint32_t            ADC1 : 1; // [17] - ADC1ClockGatingControl
			uint32_t       reserved3 : 2; // [19:18] - Reserved
			uint32_t            PWM0 : 1; // [20] - PWMClockGatingControl
			uint32_t       reserved2 : 3; // [23:21] - Reserved
			uint32_t            CAN0 : 1; // [24] - CAN0ClockGatingControl
			uint32_t            CAN1 : 1; // [25] - CAN1ClockGatingControl
			uint32_t       reserved1 : 2; // [27:26] - Reserved
			uint32_t            WDT1 : 1; // [28] - WDT1ClockGatingControl
			uint32_t       reserved0 : 3; // [31:29] - Reserved
		};
		 __RO__ uint32_t val;
	} SCGC0; // 0x110 (see page 468)
	union {
		struct {
			uint32_t           UART0 : 1; // [0] - UART0ClockGatingControl
			uint32_t           UART1 : 1; // [1] - UART1ClockGatingControl
			uint32_t           UART2 : 1; // [2] - UART2ClockGatingControl
			uint32_t       reserved6 : 1; // [3] - Reserved
			uint32_t            SSI0 : 1; // [4] - SSI0ClockGatingControl
			uint32_t            SSI1 : 1; // [5] - SSI1ClockGatingControl
			uint32_t       reserved5 : 2; // [7:6] - Reserved
			uint32_t            QEI0 : 1; // [8] - QEI0ClockGatingControl
			uint32_t            QEI1 : 1; // [9] - QEI1ClockGatingControl
			uint32_t       reserved4 : 2; // [11:10] - Reserved
			uint32_t            I2C0 : 1; // [12] - I2C0ClockGatingControl
			uint32_t       reserved3 : 1; // [13] - Reserved
			uint32_t            I2C1 : 1; // [14] - I2C1ClockGatingControl
			uint32_t       reserved2 : 1; // [15] - Reserved
			uint32_t          TIMER0 : 1; // [16] - Timer0ClockGatingControl
			uint32_t          TIMER1 : 1; // [17] - Timer1ClockGatingControl
			uint32_t          TIMER2 : 1; // [18] - Timer2ClockGatingControl
			uint32_t          TIMER3 : 1; // [19] - Timer3ClockGatingControl
			uint32_t       reserved1 : 4; // [23:20] - Reserved
			uint32_t           COMP0 : 1; // [24] - AnalogComparator0ClockGating
			uint32_t           COMP1 : 1; // [25] - AnalogComparator1ClockGating
			uint32_t       reserved0 : 6; // [31:26] - Reserved
		};
		 __RO__ uint32_t val;
	} SCGC1; // 0x114 (see page 471)
	union {
		struct {
			uint32_t           GPIOA : 1; // [0] - PortAClockGatingControl
			uint32_t           GPIOB : 1; // [1] - PortBClockGatingControl
			uint32_t           GPIOC : 1; // [2] - PortCClockGatingControl
			uint32_t           GPIOD : 1; // [3] - PortDClockGatingControl
			uint32_t           GPIOE : 1; // [4] - PortEClockGatingControl
			uint32_t           GPIOF : 1; // [5] - PortFClockGatingControl
			uint32_t       reserved2 : 7; // [12:6] - Reserved
			uint32_t            UDMA : 1; // [13] - Micro-DMAClockGatingControl
			uint32_t       reserved1 : 2; // [15:14] - Reserved
			uint32_t            USB0 : 1; // [16] - USB0ClockGatingControl
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RO__ uint32_t val;
	} SCGC2; // 0x118 (see page 473)
		uint8_t           dummy44[4];   //Reserved
	union {
		struct {
			uint32_t       reserved6 : 3; // [2:0] - Reserved
			uint32_t            WDT0 : 1; // [3] - WDT0ClockGatingControl
			uint32_t       reserved5 : 2; // [5:4] - Reserved
			uint32_t             HIB : 1; // [6] - HIBClockGatingControl
			uint32_t       reserved4 : 9; // [15:7] - Reserved
			uint32_t            ADC0 : 1; // [16] - ADC0ClockGatingControl
			uint32_t            ADC1 : 1; // [17] - ADC1ClockGatingControl
			uint32_t       reserved3 : 2; // [19:18] - Reserved
			uint32_t            PWM0 : 1; // [20] - PWMClockGatingControl
			uint32_t       reserved2 : 3; // [23:21] - Reserved
			uint32_t            CAN0 : 1; // [24] - CAN0ClockGatingControl
			uint32_t            CAN1 : 1; // [25] - CAN1ClockGatingControl
			uint32_t       reserved1 : 2; // [27:26] - Reserved
			uint32_t            WDT1 : 1; // [28] - WDT1ClockGatingControl
			uint32_t       reserved0 : 3; // [31:29] - Reserved
		};
		 __RO__ uint32_t val;
	} DCGC0; // 0x120 (see page 476)
	union {
		struct {
			uint32_t           UART0 : 1; // [0] - UART0ClockGatingControl
			uint32_t           UART1 : 1; // [1] - UART1ClockGatingControl
			uint32_t           UART2 : 1; // [2] - UART2ClockGatingControl
			uint32_t       reserved6 : 1; // [3] - Reserved
			uint32_t            SSI0 : 1; // [4] - SSI0ClockGatingControl
			uint32_t            SSI1 : 1; // [5] - SSI1ClockGatingControl
			uint32_t       reserved5 : 2; // [7:6] - Reserved
			uint32_t            QEI0 : 1; // [8] - QEI0ClockGatingControl
			uint32_t            QEI1 : 1; // [9] - QEI1ClockGatingControl
			uint32_t       reserved4 : 2; // [11:10] - Reserved
			uint32_t            I2C0 : 1; // [12] - I2C0ClockGatingControl
			uint32_t       reserved3 : 1; // [13] - Reserved
			uint32_t            I2C1 : 1; // [14] - I2C1ClockGatingControl
			uint32_t       reserved2 : 1; // [15] - Reserved
			uint32_t          TIMER0 : 1; // [16] - Timer0ClockGatingControl
			uint32_t          TIMER1 : 1; // [17] - Timer1ClockGatingControl
			uint32_t          TIMER2 : 1; // [18] - Timer2ClockGatingControl
			uint32_t          TIMER3 : 1; // [19] - Timer3ClockGatingControl
			uint32_t       reserved1 : 4; // [23:20] - Reserved
			uint32_t           COMP0 : 1; // [24] - AnalogComparator0ClockGating
			uint32_t           COMP1 : 1; // [25] - AnalogComparator1ClockGating
			uint32_t       reserved0 : 6; // [31:26] - Reserved
		};
		 __RO__ uint32_t val;
	} DCGC1; // 0x124 (see page 479)
	union {
		struct {
			uint32_t           GPIOA : 1; // [0] - PortAClockGatingControl
			uint32_t           GPIOB : 1; // [1] - PortBClockGatingControl
			uint32_t           GPIOC : 1; // [2] - PortCClockGatingControl
			uint32_t           GPIOD : 1; // [3] - PortDClockGatingControl
			uint32_t           GPIOE : 1; // [4] - PortEClockGatingControl
			uint32_t           GPIOF : 1; // [5] - PortFClockGatingControl
			uint32_t       reserved2 : 7; // [12:6] - Reserved
			uint32_t            UDMA : 1; // [13] - Micro-DMAClockGatingControl
			uint32_t       reserved1 : 2; // [15:14] - Reserved
			uint32_t            USB0 : 1; // [16] - USB0ClockGatingControl
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RO__ uint32_t val;
	} DCGC2; // 0x128 (see page 481)
		uint8_t         dummy45[100];   //Reserved
	union {
		struct {
			uint32_t         ADC0DC0 : 1; // [0] - ADC0DC0Present
			uint32_t         ADC0DC1 : 1; // [1] - ADC0DC1Present
			uint32_t         ADC0DC2 : 1; // [2] - ADC0DC2Present
			uint32_t         ADC0DC3 : 1; // [3] - ADC0DC3Present
			uint32_t         ADC0DC4 : 1; // [4] - ADC0DC4Present
			uint32_t         ADC0DC5 : 1; // [5] - ADC0DC5Present
			uint32_t         ADC0DC6 : 1; // [6] - ADC0DC6Present
			uint32_t         ADC0DC7 : 1; // [7] - ADC0DC7Present
			uint32_t       reserved1 : 8; // [15:8] - Reserved
			uint32_t         ADC1DC0 : 1; // [16] - ADC1DC0Present
			uint32_t         ADC1DC1 : 1; // [17] - ADC1DC1Present
			uint32_t         ADC1DC2 : 1; // [18] - ADC1DC2Present
			uint32_t         ADC1DC3 : 1; // [19] - ADC1DC3Present
			uint32_t         ADC1DC4 : 1; // [20] - ADC1DC4Present
			uint32_t         ADC1DC5 : 1; // [21] - ADC1DC5Present
			uint32_t         ADC1DC6 : 1; // [22] - ADC1DC6Present
			uint32_t         ADC1DC7 : 1; // [23] - ADC1DC7Present
			uint32_t       reserved0 : 8; // [31:24] - Reserved
		};
		 __RO__ uint32_t val;
	} DC9; // 0x190 (see page 483)
		uint8_t          dummy46[12];   //Reserved
	union {
		struct {
			uint32_t             FWB : 1; // [0] - 32WordFlashWriteBufferAvailable
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} NVMSTAT; // 0x1A0 (see page 484)
} TM4C_SystemControl_REGS_T;

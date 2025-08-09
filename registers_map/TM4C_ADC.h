#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t           ASEN0 : 1; // [0] - ADCSS0Enable
			uint32_t           ASEN1 : 1; // [1] - ADCSS1Enable
			uint32_t           ASEN2 : 1; // [2] - ADCSS2Enable
			uint32_t           ASEN3 : 1; // [3] - ADCSS3Enable
			uint32_t       reserved1 : 12; // [15:4] - Reserved
			uint32_t            BUSY : 1; // [16] - ADCBusy
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCACTSS; // 0x000 (see page 822)
	union {
		struct {
			uint32_t            INR0 : 1; // [0] - SS0RawInterruptStatus
			uint32_t            INR1 : 1; // [1] - SS1RawInterruptStatus
			uint32_t            INR2 : 1; // [2] - SS2RawInterruptStatus
			uint32_t            INR3 : 1; // [3] - SS3RawInterruptStatus
			uint32_t       reserved1 : 12; // [15:4] - Reserved
			uint32_t           INRDC : 1; // [16] - DigitalComparatorRawInterruptStatus
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCRIS; // 0x004 (see page 824)
	union {
		struct {
			uint32_t           MASK0 : 1; // [0] - SS0InterruptMask
			uint32_t           MASK1 : 1; // [1] - SS1InterruptMask
			uint32_t           MASK2 : 1; // [2] - SS2InterruptMask
			uint32_t           MASK3 : 1; // [3] - SS3InterruptMask
			uint32_t       reserved1 : 12; // [15:4] - Reserved
			uint32_t         DCONSS0 : 1; // [16] - DigitalComparatorInterruptonSS0
			uint32_t         DCONSS1 : 1; // [17] - DigitalComparatorInterruptonSS1
			uint32_t         DCONSS2 : 1; // [18] - DigitalComparatorInterruptonSS2
			uint32_t         DCONSS3 : 1; // [19] - DigitalComparatorInterruptonSS3
			uint32_t       reserved0 : 12; // [31:20] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCIM; // 0x008 (see page 827)
	union {
		struct {
			uint32_t             IN0 : 1; // [0] - SS0InterruptStatusandClear
			uint32_t             IN1 : 1; // [1] - SS1InterruptStatusandClear
			uint32_t             IN2 : 1; // [2] - SS2InterruptStatusandClear
			uint32_t             IN3 : 1; // [3] - SS3InterruptStatusandClear
			uint32_t       reserved1 : 12; // [15:4] - Reserved
			uint32_t         DCINSS0 : 1; // [16] - DigitalComparatorInterruptStatusonSS0
			uint32_t         DCINSS1 : 1; // [17] - DigitalComparatorInterruptStatusonSS1
			uint32_t         DCINSS2 : 1; // [18] - DigitalComparatorInterruptStatusonSS2
			uint32_t         DCINSS3 : 1; // [19] - DigitalComparatorInterruptStatusonSS3
			uint32_t       reserved0 : 12; // [31:20] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCISC; // 0x00C (see page 830)
	union {
		struct {
			uint32_t             OV0 : 1; // [0] - SS0FIFOOverflow
			uint32_t             OV1 : 1; // [1] - SS1FIFOOverflow
			uint32_t             OV2 : 1; // [2] - SS2FIFOOverflow
			uint32_t             OV3 : 1; // [3] - SS3FIFOOverflow
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCOSTAT; // 0x010 (see page 832)
	union {
		struct {
			uint32_t             EM0 : 4; // [3:0] - SS0TriggerSelect
			uint32_t             EM1 : 4; // [7:4] - SS1TriggerSelect
			uint32_t             EM2 : 4; // [11:8] - SS2TriggerSelect
			uint32_t             EM3 : 4; // [15:12] - SS3TriggerSelect
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCEMUX; // 0x014 (see page 837)
	union {
		struct {
			uint32_t             UV0 : 1; // [0] - SS0FIFOUnderflow
			uint32_t             UV1 : 1; // [1] - SS1FIFOUnderflow
			uint32_t             UV2 : 1; // [2] - SS2FIFOUnderflow
			uint32_t             UV3 : 1; // [3] - SS3FIFOUnderflow
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCUSTAT; // 0x018 (see page 838)
	union {
		struct {
			uint32_t       reserved4 : 4; // [3:0] - Reserved
			uint32_t             PS0 : 2; // [5:4] - Generator0PWMModuleTriggerSelect
			uint32_t       reserved3 : 6; // [11:6] - Reserved
			uint32_t             PS1 : 2; // [13:12] - Generator1PWMModuleTriggerSelect
			uint32_t       reserved2 : 6; // [19:14] - Reserved
			uint32_t             PS2 : 2; // [21:20] - Generator2PWMModuleTriggerSelect
			uint32_t       reserved1 : 6; // [27:22] - Reserved
			uint32_t             PS3 : 2; // [29:28] - Generator3PWMModuleTriggerSelect
			uint32_t       reserved0 : 2; // [31:30] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCTSSEL; // 0x01C (see page 840)
	union {
		struct {
			uint32_t             SS0 : 2; // [1:0] - SS0Priority
			uint32_t       reserved3 : 2; // [3:2] - Reserved
			uint32_t             SS1 : 2; // [5:4] - SS1Priority
			uint32_t       reserved2 : 2; // [7:6] - Reserved
			uint32_t             SS2 : 2; // [9:8] - SS2Priority
			uint32_t       reserved1 : 2; // [11:10] - Reserved
			uint32_t             SS3 : 2; // [13:12] - SS3Priority
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSPRI; // 0x020 (see page 842)
	union {
		struct {
			uint32_t           PHASE : 4; // [3:0] - PhaseDifference
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSPC; // 0x024 (see page 844)
	union {
		struct {
			uint32_t             SS0 : 1; // [0] - SS0Initiate
			uint32_t             SS1 : 1; // [1] - SS1Initiate
			uint32_t             SS2 : 1; // [2] - SS2Initiate
			uint32_t             SS3 : 1; // [3] - SS3Initiate
			uint32_t       reserved1 : 23; // [26:4] - Reserved
			uint32_t        SYNCWAIT : 1; // [27] - SynchronizeWait
			uint32_t       reserved0 : 3; // [30:28] - Reserved
			uint32_t           GSYNC : 1; // [31] - GlobalSynchronize
		};
		 __RW__ uint32_t val;
	} ADCPSSI; // 0x028 (see page 846)
		uint8_t            dummy0[4];   //Reserved
	union {
		struct {
			uint32_t             AVG : 3; // [2:0] - HardwareAveragingControl
			uint32_t       reserved0 : 29; // [31:3] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSAC; // 0x030 (see page 847)
	union {
		struct {
			uint32_t          DCINT0 : 1; // [0] - DigitalComparator0InterruptStatusandClear
			uint32_t          DCINT1 : 1; // [1] - DigitalComparator1InterruptStatusandClear
			uint32_t          DCINT2 : 1; // [2] - DigitalComparator2InterruptStatusandClear
			uint32_t          DCINT3 : 1; // [3] - DigitalComparator3InterruptStatusandClear
			uint32_t          DCINT4 : 1; // [4] - DigitalComparator4InterruptStatusandClear
			uint32_t          DCINT5 : 1; // [5] - DigitalComparator5InterruptStatusandClear
			uint32_t          DCINT6 : 1; // [6] - DigitalComparator6InterruptStatusandClear
			uint32_t          DCINT7 : 1; // [7] - DigitalComparator7InterruptStatusandClear
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCISC; // 0x034 (see page 849)
	union {
		struct {
			uint32_t            VREF : 1; // [0] - VoltageReferenceSelect
			uint32_t       reserved1 : 5; // [5:1] - Reserved
			uint32_t          DITHER : 1; // [6] - DitherModeEnable
			uint32_t       reserved0 : 25; // [31:7] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCCTL; // 0x038 (see page 850)
		uint8_t            dummy1[4];   //Reserved
	union {
		struct {
			uint32_t            MUX0 : 4; // [3:0] - 1stSampleInputSelect
			uint32_t            MUX1 : 4; // [7:4] - 2ndSampleInputSelect
			uint32_t            MUX2 : 4; // [11:8] - 3rdSampleInputSelect
			uint32_t            MUX3 : 4; // [15:12] - 4thSampleInputSelect
			uint32_t            MUX4 : 4; // [19:16] - 5thSampleInputSelect
			uint32_t            MUX5 : 4; // [23:20] - 6thSampleInputSelect
			uint32_t            MUX6 : 4; // [27:24] - 7thSampleInputSelect
			uint32_t            MUX7 : 4; // [31:28] - 8thSampleInputSelect
		};
		 __RW__ uint32_t val;
	} ADCSSMUX0; // 0x040 (see page 852)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - 1stSampleDifferentialInputSelect
			uint32_t            END0 : 1; // [1] - 1stSampleisEndofSequence
			uint32_t             IE0 : 1; // [2] - 1stSampleInterruptEnable
			uint32_t             TS0 : 1; // [3] - 1stSampleTempSensorSelect
			uint32_t              D1 : 1; // [4] - 2ndSampleDifferentialInputSelect
			uint32_t            END1 : 1; // [5] - 2ndSampleisEndofSequence
			uint32_t             IE1 : 1; // [6] - 2ndSampleInterruptEnable
			uint32_t             TS1 : 1; // [7] - 2ndSampleTempSensorSelect
			uint32_t              D2 : 1; // [8] - 3rdSampleDifferentialInputSelect
			uint32_t            END2 : 1; // [9] - 3rdSampleisEndofSequence
			uint32_t             IE2 : 1; // [10] - 3rdSampleInterruptEnable
			uint32_t             TS2 : 1; // [11] - 3rdSampleTempSensorSelect
			uint32_t              D3 : 1; // [12] - 4thSampleDifferentialInputSelect
			uint32_t            END3 : 1; // [13] - 4thSampleisEndofSequence
			uint32_t             IE3 : 1; // [14] - 4thSampleInterruptEnable
			uint32_t             TS3 : 1; // [15] - 4thSampleTempSensorSelect
			uint32_t              D4 : 1; // [16] - 5thSampleDifferentialInputSelect
			uint32_t            END4 : 1; // [17] - 5thSampleisEndofSequence
			uint32_t             IE4 : 1; // [18] - 5thSampleInterruptEnable
			uint32_t             TS4 : 1; // [19] - 5thSampleTempSensorSelect
			uint32_t              D5 : 1; // [20] - 6thSampleDifferentialInputSelect
			uint32_t            END5 : 1; // [21] - 6thSampleisEndofSequence
			uint32_t             IE5 : 1; // [22] - 6thSampleInterruptEnable
			uint32_t             TS5 : 1; // [23] - 6thSampleTempSensorSelect
			uint32_t              D6 : 1; // [24] - 7thSampleDifferentialInputSelect
			uint32_t            END6 : 1; // [25] - 7thSampleisEndofSequence
			uint32_t             IE6 : 1; // [26] - 7thSampleInterruptEnable
			uint32_t             TS6 : 1; // [27] - 7thSampleTempSensorSelect
			uint32_t              D7 : 1; // [28] - 8thSampleDifferentialInputSelect
			uint32_t            END7 : 1; // [29] - 8thSampleisEndofSequence
			uint32_t             IE7 : 1; // [30] - 8thSampleInterruptEnable
			uint32_t             TS7 : 1; // [31] - 8thSampleTempSensorSelect
		};
		 __RW__ uint32_t val;
	} ADCSSCTL0; // 0x044 (see page 859)
	union {
		struct {
			uint32_t            DATA : 12; // [11:0] - ConversionResultData
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFIFO0; // 0x048 (see page 860)
	union {
		struct {
			uint32_t            TPTR : 4; // [3:0] - FIFOTailPointer
			uint32_t            HPTR : 4; // [7:4] - FIFOHeadPointer
			uint32_t           EMPTY : 1; // [8] - FIFOEmpty
			uint32_t       reserved1 : 3; // [11:9] - Reserved
			uint32_t            FULL : 1; // [12] - FIFOFull
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFSTAT0; // 0x04C (see page 862)
	union {
		struct {
			uint32_t          S0DCOP : 1; // [0] - Sample0DigitalComparatorOperation
			uint32_t       reserved7 : 3; // [3:1] - Reserved
			uint32_t          S1DCOP : 1; // [4] - Sample1DigitalComparatorOperation
			uint32_t       reserved6 : 3; // [7:5] - Reserved
			uint32_t          S2DCOP : 1; // [8] - Sample2DigitalComparatorOperation
			uint32_t       reserved5 : 3; // [11:9] - Reserved
			uint32_t          S3DCOP : 1; // [12] - Sample3DigitalComparatorOperation
			uint32_t       reserved4 : 3; // [15:13] - Reserved
			uint32_t          S4DCOP : 1; // [16] - Sample4DigitalComparatorOperation
			uint32_t       reserved3 : 3; // [19:17] - Reserved
			uint32_t          S5DCOP : 1; // [20] - Sample5DigitalComparatorOperation
			uint32_t       reserved2 : 3; // [23:21] - Reserved
			uint32_t          S6DCOP : 1; // [24] - Sample6DigitalComparatorOperation
			uint32_t       reserved1 : 3; // [27:25] - Reserved
			uint32_t          S7DCOP : 1; // [28] - Sample7DigitalComparatorOperation
			uint32_t       reserved0 : 3; // [31:29] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSOP0; // 0x050 (see page 864)
	union {
		struct {
			uint32_t         S0DCSEL : 4; // [3:0] - Sample0DigitalComparatorSelect
			uint32_t         S1DCSEL : 4; // [7:4] - Sample1DigitalComparatorSelect
			uint32_t         S2DCSEL : 4; // [11:8] - Sample2DigitalComparatorSelect
			uint32_t         S3DCSEL : 4; // [15:12] - Sample3DigitalComparatorSelect
			uint32_t         S4DCSEL : 4; // [19:16] - Sample4DigitalComparatorSelect
			uint32_t         S5DCSEL : 4; // [23:20] - Sample5DigitalComparatorSelect
			uint32_t         S6DCSEL : 4; // [27:24] - Sample6DigitalComparatorSelect
			uint32_t         S7DCSEL : 4; // [31:28] - Sample7DigitalComparatorSelect
		};
		 __RW__ uint32_t val;
	} ADCSSDC0; // 0x054 (see page 866)
		uint8_t            dummy2[8];   //Reserved
	union {
		struct {
			uint32_t            MUX0 : 4; // [3:0] - 1stSampleInputSelect
			uint32_t            MUX1 : 4; // [7:4] - 2ndSampleInputSelect
			uint32_t            MUX2 : 4; // [11:8] - 3rdSampleInputSelect
			uint32_t            MUX3 : 4; // [15:12] - 4thSampleInputSelect
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSMUX1; // 0x060 (see page 867)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - 1stSampleDifferentialInputSelect
			uint32_t            END0 : 1; // [1] - 1stSampleisEndofSequence
			uint32_t             IE0 : 1; // [2] - 1stSampleInterruptEnable
			uint32_t             TS0 : 1; // [3] - 1stSampleTempSensorSelect
			uint32_t              D1 : 1; // [4] - 2ndSampleDifferentialInputSelect
			uint32_t            END1 : 1; // [5] - 2ndSampleisEndofSequence
			uint32_t             IE1 : 1; // [6] - 2ndSampleInterruptEnable
			uint32_t             TS1 : 1; // [7] - 2ndSampleTempSensorSelect
			uint32_t              D2 : 1; // [8] - 3rdSampleDifferentialInputSelect
			uint32_t            END2 : 1; // [9] - 3rdSampleisEndofSequence
			uint32_t             IE2 : 1; // [10] - 3rdSampleInterruptEnable
			uint32_t             TS2 : 1; // [11] - 3rdSampleTempSensorSelect
			uint32_t              D3 : 1; // [12] - 4thSampleDifferentialInputSelect
			uint32_t            END3 : 1; // [13] - 4thSampleisEndofSequence
			uint32_t             IE3 : 1; // [14] - 4thSampleInterruptEnable
			uint32_t             TS3 : 1; // [15] - 4thSampleTempSensorSelect
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSCTL1; // 0x064 (see page 871)
	union {
		struct {
			uint32_t            DATA : 12; // [11:0] - ConversionResultData
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFIFO1; // 0x068 (see page 860)
	union {
		struct {
			uint32_t            TPTR : 4; // [3:0] - FIFOTailPointer
			uint32_t            HPTR : 4; // [7:4] - FIFOHeadPointer
			uint32_t           EMPTY : 1; // [8] - FIFOEmpty
			uint32_t       reserved1 : 3; // [11:9] - Reserved
			uint32_t            FULL : 1; // [12] - FIFOFull
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFSTAT1; // 0x06C (see page 862)
	union {
		struct {
			uint32_t          S0DCOP : 1; // [0] - Sample0DigitalComparatorOperation
			uint32_t       reserved3 : 3; // [3:1] - Reserved
			uint32_t          S1DCOP : 1; // [4] - Sample1DigitalComparatorOperation
			uint32_t       reserved2 : 3; // [7:5] - Reserved
			uint32_t          S2DCOP : 1; // [8] - Sample2DigitalComparatorOperation
			uint32_t       reserved1 : 3; // [11:9] - Reserved
			uint32_t          S3DCOP : 1; // [12] - Sample3DigitalComparatorOperation
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSOP1; // 0x070 (see page 872)
	union {
		struct {
			uint32_t         S0DCSEL : 4; // [3:0] - Sample0DigitalComparatorSelect
			uint32_t         S1DCSEL : 4; // [7:4] - Sample1DigitalComparatorSelect
			uint32_t         S2DCSEL : 4; // [11:8] - Sample2DigitalComparatorSelect
			uint32_t         S3DCSEL : 4; // [15:12] - Sample3DigitalComparatorSelect
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSDC1; // 0x074 (see page 874)
		uint8_t            dummy3[8];   //Reserved
	union {
		struct {
			uint32_t            MUX0 : 4; // [3:0] - 1stSampleInputSelect
			uint32_t            MUX1 : 4; // [7:4] - 2ndSampleInputSelect
			uint32_t            MUX2 : 4; // [11:8] - 3rdSampleInputSelect
			uint32_t            MUX3 : 4; // [15:12] - 4thSampleInputSelect
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSMUX2; // 0x080 (see page 867)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - 1stSampleDifferentialInputSelect
			uint32_t            END0 : 1; // [1] - 1stSampleisEndofSequence
			uint32_t             IE0 : 1; // [2] - 1stSampleInterruptEnable
			uint32_t             TS0 : 1; // [3] - 1stSampleTempSensorSelect
			uint32_t              D1 : 1; // [4] - 2ndSampleDifferentialInputSelect
			uint32_t            END1 : 1; // [5] - 2ndSampleisEndofSequence
			uint32_t             IE1 : 1; // [6] - 2ndSampleInterruptEnable
			uint32_t             TS1 : 1; // [7] - 2ndSampleTempSensorSelect
			uint32_t              D2 : 1; // [8] - 3rdSampleDifferentialInputSelect
			uint32_t            END2 : 1; // [9] - 3rdSampleisEndofSequence
			uint32_t             IE2 : 1; // [10] - 3rdSampleInterruptEnable
			uint32_t             TS2 : 1; // [11] - 3rdSampleTempSensorSelect
			uint32_t              D3 : 1; // [12] - 4thSampleDifferentialInputSelect
			uint32_t            END3 : 1; // [13] - 4thSampleisEndofSequence
			uint32_t             IE3 : 1; // [14] - 4thSampleInterruptEnable
			uint32_t             TS3 : 1; // [15] - 4thSampleTempSensorSelect
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSCTL2; // 0x084 (see page 871)
	union {
		struct {
			uint32_t            DATA : 12; // [11:0] - ConversionResultData
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFIFO2; // 0x088 (see page 860)
	union {
		struct {
			uint32_t            TPTR : 4; // [3:0] - FIFOTailPointer
			uint32_t            HPTR : 4; // [7:4] - FIFOHeadPointer
			uint32_t           EMPTY : 1; // [8] - FIFOEmpty
			uint32_t       reserved1 : 3; // [11:9] - Reserved
			uint32_t            FULL : 1; // [12] - FIFOFull
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFSTAT2; // 0x08C (see page 862)
	union {
		struct {
			uint32_t          S0DCOP : 1; // [0] - Sample0DigitalComparatorOperation
			uint32_t       reserved3 : 3; // [3:1] - Reserved
			uint32_t          S1DCOP : 1; // [4] - Sample1DigitalComparatorOperation
			uint32_t       reserved2 : 3; // [7:5] - Reserved
			uint32_t          S2DCOP : 1; // [8] - Sample2DigitalComparatorOperation
			uint32_t       reserved1 : 3; // [11:9] - Reserved
			uint32_t          S3DCOP : 1; // [12] - Sample3DigitalComparatorOperation
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSOP2; // 0x090 (see page 872)
	union {
		struct {
			uint32_t         S0DCSEL : 4; // [3:0] - Sample0DigitalComparatorSelect
			uint32_t         S1DCSEL : 4; // [7:4] - Sample1DigitalComparatorSelect
			uint32_t         S2DCSEL : 4; // [11:8] - Sample2DigitalComparatorSelect
			uint32_t         S3DCSEL : 4; // [15:12] - Sample3DigitalComparatorSelect
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSDC2; // 0x094 (see page 874)
		uint8_t            dummy4[8];   //Reserved
	union {
		struct {
			uint32_t            MUX0 : 4; // [3:0] - 1stSampleInputSelect
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSMUX3; // 0x0A0 (see page 875)
	union {
		struct {
			uint32_t              D0 : 1; // [0] - SampleDifferentialInputSelect
			uint32_t            END0 : 1; // [1] - EndofSequence
			uint32_t             IE0 : 1; // [2] - SampleInterruptEnable
			uint32_t             TS0 : 1; // [3] - 1stSampleTempSensorSelect
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSCTL3; // 0x0A4 (see page 877)
	union {
		struct {
			uint32_t            DATA : 12; // [11:0] - ConversionResultData
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFIFO3; // 0x0A8 (see page 860)
	union {
		struct {
			uint32_t            TPTR : 4; // [3:0] - FIFOTailPointer
			uint32_t            HPTR : 4; // [7:4] - FIFOHeadPointer
			uint32_t           EMPTY : 1; // [8] - FIFOEmpty
			uint32_t       reserved1 : 3; // [11:9] - Reserved
			uint32_t            FULL : 1; // [12] - FIFOFull
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCSSFSTAT3; // 0x0AC (see page 862)
	union {
		struct {
			uint32_t          S0DCOP : 1; // [0] - Sample0DigitalComparatorOperation
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSOP3; // 0x0B0 (see page 878)
	union {
		struct {
			uint32_t         S0DCSEL : 4; // [3:0] - Sample0DigitalComparatorSelect
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCSSDC3; // 0x0B4 (see page 879)
		uint8_t         dummy5[3144];   //Reserved
	union {
		struct {
			uint32_t          DCINT0 : 1; // [0] - DigitalComparatorInterrupt0
			uint32_t          DCINT1 : 1; // [1] - DigitalComparatorInterrupt1
			uint32_t          DCINT2 : 1; // [2] - DigitalComparatorInterrupt2
			uint32_t          DCINT3 : 1; // [3] - DigitalComparatorInterrupt3
			uint32_t          DCINT4 : 1; // [4] - DigitalComparatorInterrupt4
			uint32_t          DCINT5 : 1; // [5] - DigitalComparatorInterrupt5
			uint32_t          DCINT6 : 1; // [6] - DigitalComparatorInterrupt6
			uint32_t          DCINT7 : 1; // [7] - DigitalComparatorInterrupt7
			uint32_t       reserved1 : 8; // [15:8] - Reserved
			uint32_t         DCTRIG0 : 1; // [16] - DigitalComparatorTrigger0
			uint32_t         DCTRIG1 : 1; // [17] - DigitalComparatorTrigger1
			uint32_t         DCTRIG2 : 1; // [18] - DigitalComparatorTrigger2
			uint32_t         DCTRIG3 : 1; // [19] - DigitalComparatorTrigger3
			uint32_t         DCTRIG4 : 1; // [20] - DigitalComparatorTrigger4
			uint32_t         DCTRIG5 : 1; // [21] - DigitalComparatorTrigger5
			uint32_t         DCTRIG6 : 1; // [22] - DigitalComparatorTrigger6
			uint32_t         DCTRIG7 : 1; // [23] - DigitalComparatorTrigger7
			uint32_t       reserved0 : 8; // [31:24] - Reserved
		};
		 __WO__ uint32_t val;
	} ADCDCRIC; // 0xD00 (see page 884)
		uint8_t          dummy6[252];   //Reserved
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL0; // 0xE00 (see page 887)
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL1; // 0xE04 (see page 887)
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL2; // 0xE08 (see page 887)
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL3; // 0xE0C (see page 887)
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL4; // 0xE10 (see page 887)
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL5; // 0xE14 (see page 887)
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL6; // 0xE18 (see page 887)
	union {
		struct {
			uint32_t             CIM : 2; // [1:0] - ComparisonInterruptMode
			uint32_t             CIC : 2; // [3:2] - ComparisonInterruptCondition
			uint32_t             CIE : 1; // [4] - ComparisonInterruptEnable
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t             CTM : 2; // [9:8] - ComparisonTriggerMode
			uint32_t             CTC : 2; // [11:10] - ComparisonTriggerCondition
			uint32_t             CTE : 1; // [12] - ComparisonTriggerEnable
			uint32_t       reserved0 : 19; // [31:13] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCTL7; // 0xE1C (see page 887)
		uint8_t           dummy7[32];   //Reserved
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP0; // 0xE40 (see page 888)
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP1; // 0xE44 (see page 888)
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP2; // 0xE48 (see page 888)
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP3; // 0xE4C (see page 888)
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP4; // 0xE50 (see page 888)
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP5; // 0xE54 (see page 888)
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP6; // 0xE58 (see page 888)
	union {
		struct {
			uint32_t           COMP0 : 12; // [11:0] - Compare0
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           COMP1 : 12; // [27:16] - Compare1
			uint32_t       reserved0 : 4; // [31:28] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCDCCMP7; // 0xE5C (see page 888)
		uint8_t          dummy8[352];   //Reserved
	union {
		struct {
			uint32_t             MSR : 4; // [3:0] - MaximumADCSampleRate
			uint32_t              CH : 6; // [9:4] - ADCChannelCount
			uint32_t              DC : 6; // [15:10] - DigitalComparatorCount
			uint32_t            TYPE : 2; // [17:16] - ADCArchitecture
			uint32_t             RSL : 5; // [22:18] - Resolution
			uint32_t              TS : 1; // [23] - TemperatureSensor
			uint32_t       reserved0 : 8; // [31:24] - Reserved
		};
		 __RO__ uint32_t val;
	} ADCPP; // 0xFC0 (see page 890)
	union {
		struct {
			uint32_t              SR : 4; // [3:0] - ADCSampleRate
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCPC; // 0xFC4 (see page 891)
	union {
		struct {
			uint32_t              CS : 4; // [3:0] - ADCClockSource
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} ADCCC; // 0xFC8 (see page 892)
} TM4C_ADC_REGS_T;

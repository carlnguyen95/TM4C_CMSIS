#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t     GLOBALSYNC0 : 1; // [0] - UpdatePWMGenerator0
			uint32_t     GLOBALSYNC1 : 1; // [1] - UpdatePWMGenerator1
			uint32_t     GLOBALSYNC2 : 1; // [2] - UpdatePWMGenerator2
			uint32_t     GLOBALSYNC3 : 1; // [3] - UpdatePWMGenerator3
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMCTL; // 0x000 (see page 1245)
	union {
		struct {
			uint32_t           SYNC0 : 1; // [0] - ResetGenerator0Counter
			uint32_t           SYNC1 : 1; // [1] - ResetGenerator1Counter
			uint32_t           SYNC2 : 1; // [2] - ResetGenerator2Counter
			uint32_t           SYNC3 : 1; // [3] - ResetGenerator3Counter
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMSYNC; // 0x004 (see page 1246)
	union {
		struct {
			uint32_t          PWM0EN : 1; // [0] - MnPWM0OutputEnable
			uint32_t          PWM1EN : 1; // [1] - MnPWM1OutputEnable
			uint32_t          PWM2EN : 1; // [2] - MnPWM2OutputEnable
			uint32_t          PWM3EN : 1; // [3] - MnPWM3OutputEnable
			uint32_t          PWM4EN : 1; // [4] - MnPWM4OutputEnable
			uint32_t          PWM5EN : 1; // [5] - MnPWM5OutputEnable
			uint32_t          PWM6EN : 1; // [6] - MnPWM6OutputEnable
			uint32_t          PWM7EN : 1; // [7] - MnPWM7OutputEnable
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMENABLE; // 0x008 (see page 1248)
	union {
		struct {
			uint32_t         PWM0INV : 1; // [0] - InvertMnPWM0Signal
			uint32_t         PWM1INV : 1; // [1] - InvertMnPWM1Signal
			uint32_t         PWM2INV : 1; // [2] - InvertMnPWM2Signal
			uint32_t         PWM3INV : 1; // [3] - InvertMnPWM3Signal
			uint32_t         PWM4INV : 1; // [4] - InvertMnPWM4Signal
			uint32_t         PWM5INV : 1; // [5] - InvertMnPWM5Signal
			uint32_t         PWM6INV : 1; // [6] - InvertMnPWM6Signal
			uint32_t         PWM7INV : 1; // [7] - InvertMnPWM7Signal
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMINVERT; // 0x00C (see page 1250)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - MnPWM0Fault
			uint32_t          FAULT1 : 1; // [1] - MnPWM1Fault
			uint32_t          FAULT2 : 1; // [2] - MnPWM2Fault
			uint32_t          FAULT3 : 1; // [3] - MnPWM3Fault
			uint32_t          FAULT4 : 1; // [4] - MnPWM4Fault
			uint32_t          FAULT5 : 1; // [5] - MnPWM5Fault
			uint32_t          FAULT6 : 1; // [6] - MnPWM6Fault
			uint32_t          FAULT7 : 1; // [7] - MnPWM7Fault
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMFAULT; // 0x010 (see page 1252)
	union {
		struct {
			uint32_t         INTPWM0 : 1; // [0] - PWM0InterruptEnable
			uint32_t         INTPWM1 : 1; // [1] - PWM1InterruptEnable
			uint32_t         INTPWM2 : 1; // [2] - PWM2InterruptEnable
			uint32_t         INTPWM3 : 1; // [3] - PWM3InterruptEnable
			uint32_t       reserved1 : 12; // [15:4] - Reserved
			uint32_t       INTFAULT0 : 1; // [16] - InterruptFault0
			uint32_t       INTFAULT1 : 1; // [17] - InterruptFault1
			uint32_t       reserved0 : 14; // [31:18] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMINTEN; // 0x014 (see page 1254)
	union {
		struct {
			uint32_t         INTPWM0 : 1; // [0] - PWM0InterruptAsserted
			uint32_t         INTPWM1 : 1; // [1] - PWM1InterruptAsserted
			uint32_t         INTPWM2 : 1; // [2] - PWM2InterruptAsserted
			uint32_t         INTPWM3 : 1; // [3] - PWM3InterruptAsserted
			uint32_t       reserved1 : 12; // [15:4] - Reserved
			uint32_t       INTFAULT0 : 1; // [16] - InterruptFaultPWM0
			uint32_t       INTFAULT1 : 1; // [17] - InterruptFaultPWM1
			uint32_t       reserved0 : 14; // [31:18] - Reserved
		};
		 __RO__ uint32_t val;
	} PWMRIS; // 0x018 (see page 1256)
	union {
		struct {
			uint32_t         INTPWM0 : 1; // [0] - PWM0InterruptStatus
			uint32_t         INTPWM1 : 1; // [1] - PWM1InterruptStatus
			uint32_t         INTPWM2 : 1; // [2] - PWM2InterruptStatus
			uint32_t         INTPWM3 : 1; // [3] - PWM3InterruptStatus
			uint32_t       reserved1 : 12; // [15:4] - Reserved
			uint32_t       INTFAULT0 : 1; // [16] - FAULT0InterruptAsserted
			uint32_t       INTFAULT1 : 1; // [17] - FAULT1InterruptAsserted
			uint32_t       reserved0 : 14; // [31:18] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMISC; // 0x01C (see page 1258)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - Generator0FaultStatus
			uint32_t          FAULT1 : 1; // [1] - Generator1FaultStatus
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RO__ uint32_t val;
	} PWMSTATUS; // 0x020 (see page 1259)
	union {
		struct {
			uint32_t            PWM0 : 1; // [0] - MnPWM0FaultValue
			uint32_t            PWM1 : 1; // [1] - MnPWM1FaultValue
			uint32_t            PWM2 : 1; // [2] - MnPWM2FaultValue
			uint32_t            PWM3 : 1; // [3] - MnPWM3FaultValue
			uint32_t            PWM4 : 1; // [4] - MnPWM4FaultValue
			uint32_t            PWM5 : 1; // [5] - MnPWM5FaultValue
			uint32_t            PWM6 : 1; // [6] - MnPWM6FaultValue
			uint32_t            PWM7 : 1; // [7] - MnPWM7FaultValue
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMFAULTVAL; // 0x024 (see page 1261)
	union {
		struct {
			uint32_t          ENUPD0 : 2; // [1:0] - MnPWM0EnableUpdateMode
			uint32_t          ENUPD1 : 2; // [3:2] - MnPWM1EnableUpdateMode
			uint32_t          ENUPD2 : 2; // [5:4] - MnPWM2EnableUpdateMode
			uint32_t          ENUPD3 : 2; // [7:6] - MnPWM3EnableUpdateMode
			uint32_t          ENUPD4 : 2; // [9:8] - MnPWM4EnableUpdateMode
			uint32_t          ENUPD5 : 2; // [11:10] - MnPWM5EnableUpdateMode
			uint32_t          ENUPD6 : 2; // [13:12] - MnPWM6EnableUpdateMode
			uint32_t          ENUPD7 : 2; // [15:14] - MnPWM7EnableUpdateMode
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWMENUPD; // 0x028 (see page 1265)
		uint8_t           dummy0[20];   //Reserved
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - PWMBlockEnable
			uint32_t            MODE : 1; // [1] - CounterMode
			uint32_t           DEBUG : 1; // [2] - DebugMode
			uint32_t         LOADUPD : 1; // [3] - LoadRegisterUpdateMode
			uint32_t         CMPAUPD : 1; // [4] - ComparatorAUpdateMode
			uint32_t         CMPBUPD : 1; // [5] - ComparatorBUpdateMode
			uint32_t         GENAUPD : 2; // [7:6] - PWMnGENAUpdateMode
			uint32_t         GENBUPD : 2; // [9:8] - PWMnGENBUpdateMode
			uint32_t        DBCTLUPD : 2; // [11:10] - PWMnDBCTLUpdateMode
			uint32_t       DBRISEUPD : 2; // [13:12] - PWMnDBRISEUpdateMode
			uint32_t       DBFALLUPD : 2; // [15:14] - PWMnDBFALLUpdateMode
			uint32_t          FLTSRC : 1; // [16] - FaultConditionSource
			uint32_t       MINFLTPER : 1; // [17] - MinimumFaultPeriod
			uint32_t           LATCH : 1; // [18] - LatchFaultInput
			uint32_t       reserved0 : 13; // [31:19] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0CTL; // 0x040 (see page 1270)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - InterruptforCounter=0
			uint32_t      INTCNTLOAD : 1; // [1] - InterruptforCounter=PWMnLOAD
			uint32_t        INTCMPAU : 1; // [2] - InterruptforCounter=PWMnCMPAUp
			uint32_t        INTCMPAD : 1; // [3] - InterruptforCounter=PWMnCMPADown
			uint32_t        INTCMPBU : 1; // [4] - InterruptforCounter=PWMnCMPBUp
			uint32_t        INTCMPBD : 1; // [5] - InterruptforCounter=PWMnCMPBDown
			uint32_t       reserved1 : 2; // [7:6] - Reserved
			uint32_t       TRCNTZERO : 1; // [8] - TriggerforCounter=0
			uint32_t       TRCNTLOAD : 1; // [9] - TriggerforCounter=PWMnLOAD
			uint32_t         TRCMPAU : 1; // [10] - TriggerforCounter=PWMnCMPAUp
			uint32_t         TRCMPAD : 1; // [11] - TriggerforCounter=PWMnCMPADown
			uint32_t         TRCMPBU : 1; // [12] - TriggerforCounter=PWMnCMPBUp
			uint32_t         TRCMPBD : 1; // [13] - TriggerforCounter=PWMnCMPBDown
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0INTEN; // 0x044 (see page 1273)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0InterruptStatus
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterruptStatus
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterruptStatus
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterruptStatus
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterruptStatus
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterruptStatus
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM0RIS; // 0x048 (see page 1275)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0Interrupt
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterrupt
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterrupt
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterrupt
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterrupt
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterrupt
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0ISC; // 0x04C (see page 1277)
	union {
		struct {
			uint32_t            LOAD : 16; // [15:0] - CounterLoadValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0LOAD; // 0x050 (see page 1278)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - CounterValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM0COUNT; // 0x054 (see page 1279)
	union {
		struct {
			uint32_t           COMPA : 16; // [15:0] - ComparatorAValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0CMPA; // 0x058 (see page 1280)
	union {
		struct {
			uint32_t           COMPB : 16; // [15:0] - ComparatorBValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0CMPB; // 0x05C (see page 1281)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0GENA; // 0x060 (see page 1284)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0GENB; // 0x064 (see page 1287)
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - Dead-BandGeneratorEnable
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0DBCTL; // 0x068 (see page 1288)
	union {
		struct {
			uint32_t       RISEDELAY : 12; // [11:0] - Dead-BandRiseDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0DBRISE; // 0x06C (see page 1289)
	union {
		struct {
			uint32_t       FALLDELAY : 12; // [11:0] - Dead-BandFallDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0DBFALL; // 0x070 (see page 1290)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - Fault0Input
			uint32_t          FAULT1 : 1; // [1] - Fault1Input
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0FLTSRC0; // 0x074 (see page 1292)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0FLTSRC1; // 0x078 (see page 1295)
	union {
		struct {
			uint32_t             MFP : 16; // [15:0] - MinimumFaultPeriod
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0MINFLTPER; // 0x07C (see page 1296)
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - PWMBlockEnable
			uint32_t            MODE : 1; // [1] - CounterMode
			uint32_t           DEBUG : 1; // [2] - DebugMode
			uint32_t         LOADUPD : 1; // [3] - LoadRegisterUpdateMode
			uint32_t         CMPAUPD : 1; // [4] - ComparatorAUpdateMode
			uint32_t         CMPBUPD : 1; // [5] - ComparatorBUpdateMode
			uint32_t         GENAUPD : 2; // [7:6] - PWMnGENAUpdateMode
			uint32_t         GENBUPD : 2; // [9:8] - PWMnGENBUpdateMode
			uint32_t        DBCTLUPD : 2; // [11:10] - PWMnDBCTLUpdateMode
			uint32_t       DBRISEUPD : 2; // [13:12] - PWMnDBRISEUpdateMode
			uint32_t       DBFALLUPD : 2; // [15:14] - PWMnDBFALLUpdateMode
			uint32_t          FLTSRC : 1; // [16] - FaultConditionSource
			uint32_t       MINFLTPER : 1; // [17] - MinimumFaultPeriod
			uint32_t           LATCH : 1; // [18] - LatchFaultInput
			uint32_t       reserved0 : 13; // [31:19] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1CTL; // 0x080 (see page 1270)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - InterruptforCounter=0
			uint32_t      INTCNTLOAD : 1; // [1] - InterruptforCounter=PWMnLOAD
			uint32_t        INTCMPAU : 1; // [2] - InterruptforCounter=PWMnCMPAUp
			uint32_t        INTCMPAD : 1; // [3] - InterruptforCounter=PWMnCMPADown
			uint32_t        INTCMPBU : 1; // [4] - InterruptforCounter=PWMnCMPBUp
			uint32_t        INTCMPBD : 1; // [5] - InterruptforCounter=PWMnCMPBDown
			uint32_t       reserved1 : 2; // [7:6] - Reserved
			uint32_t       TRCNTZERO : 1; // [8] - TriggerforCounter=0
			uint32_t       TRCNTLOAD : 1; // [9] - TriggerforCounter=PWMnLOAD
			uint32_t         TRCMPAU : 1; // [10] - TriggerforCounter=PWMnCMPAUp
			uint32_t         TRCMPAD : 1; // [11] - TriggerforCounter=PWMnCMPADown
			uint32_t         TRCMPBU : 1; // [12] - TriggerforCounter=PWMnCMPBUp
			uint32_t         TRCMPBD : 1; // [13] - TriggerforCounter=PWMnCMPBDown
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1INTEN; // 0x084 (see page 1273)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0InterruptStatus
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterruptStatus
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterruptStatus
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterruptStatus
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterruptStatus
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterruptStatus
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM1RIS; // 0x088 (see page 1275)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0Interrupt
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterrupt
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterrupt
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterrupt
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterrupt
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterrupt
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1ISC; // 0x08C (see page 1277)
	union {
		struct {
			uint32_t            LOAD : 16; // [15:0] - CounterLoadValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1LOAD; // 0x090 (see page 1278)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - CounterValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM1COUNT; // 0x094 (see page 1279)
	union {
		struct {
			uint32_t           COMPA : 16; // [15:0] - ComparatorAValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1CMPA; // 0x098 (see page 1280)
	union {
		struct {
			uint32_t           COMPB : 16; // [15:0] - ComparatorBValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1CMPB; // 0x09C (see page 1281)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1GENA; // 0x0A0 (see page 1284)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1GENB; // 0x0A4 (see page 1287)
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - Dead-BandGeneratorEnable
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1DBCTL; // 0x0A8 (see page 1288)
	union {
		struct {
			uint32_t       RISEDELAY : 12; // [11:0] - Dead-BandRiseDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1DBRISE; // 0x0AC (see page 1289)
	union {
		struct {
			uint32_t       FALLDELAY : 12; // [11:0] - Dead-BandFallDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1DBFALL; // 0x0B0 (see page 1290)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - Fault0Input
			uint32_t          FAULT1 : 1; // [1] - Fault1Input
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1FLTSRC0; // 0x0B4 (see page 1292)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1FLTSRC1; // 0x0B8 (see page 1295)
	union {
		struct {
			uint32_t             MFP : 16; // [15:0] - MinimumFaultPeriod
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1MINFLTPER; // 0x0BC (see page 1296)
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - PWMBlockEnable
			uint32_t            MODE : 1; // [1] - CounterMode
			uint32_t           DEBUG : 1; // [2] - DebugMode
			uint32_t         LOADUPD : 1; // [3] - LoadRegisterUpdateMode
			uint32_t         CMPAUPD : 1; // [4] - ComparatorAUpdateMode
			uint32_t         CMPBUPD : 1; // [5] - ComparatorBUpdateMode
			uint32_t         GENAUPD : 2; // [7:6] - PWMnGENAUpdateMode
			uint32_t         GENBUPD : 2; // [9:8] - PWMnGENBUpdateMode
			uint32_t        DBCTLUPD : 2; // [11:10] - PWMnDBCTLUpdateMode
			uint32_t       DBRISEUPD : 2; // [13:12] - PWMnDBRISEUpdateMode
			uint32_t       DBFALLUPD : 2; // [15:14] - PWMnDBFALLUpdateMode
			uint32_t          FLTSRC : 1; // [16] - FaultConditionSource
			uint32_t       MINFLTPER : 1; // [17] - MinimumFaultPeriod
			uint32_t           LATCH : 1; // [18] - LatchFaultInput
			uint32_t       reserved0 : 13; // [31:19] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2CTL; // 0x0C0 (see page 1270)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - InterruptforCounter=0
			uint32_t      INTCNTLOAD : 1; // [1] - InterruptforCounter=PWMnLOAD
			uint32_t        INTCMPAU : 1; // [2] - InterruptforCounter=PWMnCMPAUp
			uint32_t        INTCMPAD : 1; // [3] - InterruptforCounter=PWMnCMPADown
			uint32_t        INTCMPBU : 1; // [4] - InterruptforCounter=PWMnCMPBUp
			uint32_t        INTCMPBD : 1; // [5] - InterruptforCounter=PWMnCMPBDown
			uint32_t       reserved1 : 2; // [7:6] - Reserved
			uint32_t       TRCNTZERO : 1; // [8] - TriggerforCounter=0
			uint32_t       TRCNTLOAD : 1; // [9] - TriggerforCounter=PWMnLOAD
			uint32_t         TRCMPAU : 1; // [10] - TriggerforCounter=PWMnCMPAUp
			uint32_t         TRCMPAD : 1; // [11] - TriggerforCounter=PWMnCMPADown
			uint32_t         TRCMPBU : 1; // [12] - TriggerforCounter=PWMnCMPBUp
			uint32_t         TRCMPBD : 1; // [13] - TriggerforCounter=PWMnCMPBDown
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2INTEN; // 0x0C4 (see page 1273)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0InterruptStatus
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterruptStatus
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterruptStatus
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterruptStatus
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterruptStatus
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterruptStatus
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM2RIS; // 0x0C8 (see page 1275)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0Interrupt
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterrupt
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterrupt
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterrupt
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterrupt
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterrupt
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2ISC; // 0x0CC (see page 1277)
	union {
		struct {
			uint32_t            LOAD : 16; // [15:0] - CounterLoadValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2LOAD; // 0x0D0 (see page 1278)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - CounterValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM2COUNT; // 0x0D4 (see page 1279)
	union {
		struct {
			uint32_t           COMPA : 16; // [15:0] - ComparatorAValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2CMPA; // 0x0D8 (see page 1280)
	union {
		struct {
			uint32_t           COMPB : 16; // [15:0] - ComparatorBValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2CMPB; // 0x0DC (see page 1281)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2GENA; // 0x0E0 (see page 1284)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2GENB; // 0x0E4 (see page 1287)
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - Dead-BandGeneratorEnable
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2DBCTL; // 0x0E8 (see page 1288)
	union {
		struct {
			uint32_t       RISEDELAY : 12; // [11:0] - Dead-BandRiseDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2DBRISE; // 0x0EC (see page 1289)
	union {
		struct {
			uint32_t       FALLDELAY : 12; // [11:0] - Dead-BandFallDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2DBFALL; // 0x0F0 (see page 1290)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - Fault0Input
			uint32_t          FAULT1 : 1; // [1] - Fault1Input
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2FLTSRC0; // 0x0F4 (see page 1292)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2FLTSRC1; // 0x0F8 (see page 1295)
	union {
		struct {
			uint32_t             MFP : 16; // [15:0] - MinimumFaultPeriod
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM2MINFLTPER; // 0x0FC (see page 1296)
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - PWMBlockEnable
			uint32_t            MODE : 1; // [1] - CounterMode
			uint32_t           DEBUG : 1; // [2] - DebugMode
			uint32_t         LOADUPD : 1; // [3] - LoadRegisterUpdateMode
			uint32_t         CMPAUPD : 1; // [4] - ComparatorAUpdateMode
			uint32_t         CMPBUPD : 1; // [5] - ComparatorBUpdateMode
			uint32_t         GENAUPD : 2; // [7:6] - PWMnGENAUpdateMode
			uint32_t         GENBUPD : 2; // [9:8] - PWMnGENBUpdateMode
			uint32_t        DBCTLUPD : 2; // [11:10] - PWMnDBCTLUpdateMode
			uint32_t       DBRISEUPD : 2; // [13:12] - PWMnDBRISEUpdateMode
			uint32_t       DBFALLUPD : 2; // [15:14] - PWMnDBFALLUpdateMode
			uint32_t          FLTSRC : 1; // [16] - FaultConditionSource
			uint32_t       MINFLTPER : 1; // [17] - MinimumFaultPeriod
			uint32_t           LATCH : 1; // [18] - LatchFaultInput
			uint32_t       reserved0 : 13; // [31:19] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3CTL; // 0x100 (see page 1270)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - InterruptforCounter=0
			uint32_t      INTCNTLOAD : 1; // [1] - InterruptforCounter=PWMnLOAD
			uint32_t        INTCMPAU : 1; // [2] - InterruptforCounter=PWMnCMPAUp
			uint32_t        INTCMPAD : 1; // [3] - InterruptforCounter=PWMnCMPADown
			uint32_t        INTCMPBU : 1; // [4] - InterruptforCounter=PWMnCMPBUp
			uint32_t        INTCMPBD : 1; // [5] - InterruptforCounter=PWMnCMPBDown
			uint32_t       reserved1 : 2; // [7:6] - Reserved
			uint32_t       TRCNTZERO : 1; // [8] - TriggerforCounter=0
			uint32_t       TRCNTLOAD : 1; // [9] - TriggerforCounter=PWMnLOAD
			uint32_t         TRCMPAU : 1; // [10] - TriggerforCounter=PWMnCMPAUp
			uint32_t         TRCMPAD : 1; // [11] - TriggerforCounter=PWMnCMPADown
			uint32_t         TRCMPBU : 1; // [12] - TriggerforCounter=PWMnCMPBUp
			uint32_t         TRCMPBD : 1; // [13] - TriggerforCounter=PWMnCMPBDown
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3INTEN; // 0x104 (see page 1273)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0InterruptStatus
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterruptStatus
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterruptStatus
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterruptStatus
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterruptStatus
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterruptStatus
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM3RIS; // 0x108 (see page 1275)
	union {
		struct {
			uint32_t      INTCNTZERO : 1; // [0] - Counter=0Interrupt
			uint32_t      INTCNTLOAD : 1; // [1] - Counter=LoadInterrupt
			uint32_t        INTCMPAU : 1; // [2] - ComparatorAUpInterrupt
			uint32_t        INTCMPAD : 1; // [3] - ComparatorADownInterrupt
			uint32_t        INTCMPBU : 1; // [4] - ComparatorBUpInterrupt
			uint32_t        INTCMPBD : 1; // [5] - ComparatorBDownInterrupt
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3ISC; // 0x10C (see page 1277)
	union {
		struct {
			uint32_t            LOAD : 16; // [15:0] - CounterLoadValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3LOAD; // 0x110 (see page 1278)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - CounterValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} PWM3COUNT; // 0x114 (see page 1279)
	union {
		struct {
			uint32_t           COMPA : 16; // [15:0] - ComparatorAValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3CMPA; // 0x118 (see page 1280)
	union {
		struct {
			uint32_t           COMPB : 16; // [15:0] - ComparatorBValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3CMPB; // 0x11C (see page 1281)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3GENA; // 0x120 (see page 1284)
	union {
		struct {
			uint32_t         ACTZERO : 2; // [1:0] - ActionforCounter=0
			uint32_t         ACTLOAD : 2; // [3:2] - ActionforCounter=LOAD
			uint32_t        ACTCMPAU : 2; // [5:4] - ActionforComparatorAUp
			uint32_t        ACTCMPAD : 2; // [7:6] - ActionforComparatorADown
			uint32_t        ACTCMPBU : 2; // [9:8] - ActionforComparatorBUp
			uint32_t        ACTCMPBD : 2; // [11:10] - ActionforComparatorBDown
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3GENB; // 0x124 (see page 1287)
	union {
		struct {
			uint32_t          ENABLE : 1; // [0] - Dead-BandGeneratorEnable
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3DBCTL; // 0x128 (see page 1288)
	union {
		struct {
			uint32_t       RISEDELAY : 12; // [11:0] - Dead-BandRiseDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3DBRISE; // 0x12C (see page 1289)
	union {
		struct {
			uint32_t       FALLDELAY : 12; // [11:0] - Dead-BandFallDelay
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3DBFALL; // 0x130 (see page 1290)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - Fault0Input
			uint32_t          FAULT1 : 1; // [1] - Fault1Input
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3FLTSRC0; // 0x134 (see page 1292)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3FLTSRC1; // 0x138 (see page 1295)
	union {
		struct {
			uint32_t             MFP : 16; // [15:0] - MinimumFaultPeriod
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM3MINFLTPER; // 0x13C (see page 1296)
		uint8_t         dummy1[1728];   //Reserved
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - Fault0Sense
			uint32_t          FAULT1 : 1; // [1] - Fault1Sense
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM0FLTSEN; // 0x800 (see page 1297)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - FaultInput0
			uint32_t          FAULT1 : 1; // [1] - FaultInput1
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __-__ uint32_t val;
	} PWM0FLTSTAT0; // 0x804 (see page 1299)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0Trigger
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1Trigger
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2Trigger
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3Trigger
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4Trigger
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5Trigger
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6Trigger
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7Trigger
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __-__ uint32_t val;
	} PWM0FLTSTAT1; // 0x808 (see page 1302)
		uint8_t          dummy2[116];   //Reserved
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - Fault0Sense
			uint32_t          FAULT1 : 1; // [1] - Fault1Sense
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} PWM1FLTSEN; // 0x880 (see page 1297)
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - FaultInput0
			uint32_t          FAULT1 : 1; // [1] - FaultInput1
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __-__ uint32_t val;
	} PWM1FLTSTAT0; // 0x884 (see page 1299)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0Trigger
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1Trigger
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2Trigger
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3Trigger
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4Trigger
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5Trigger
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6Trigger
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7Trigger
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __-__ uint32_t val;
	} PWM1FLTSTAT1; // 0x888 (see page 1302)
		uint8_t          dummy3[120];   //Reserved
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - FaultInput0
			uint32_t          FAULT1 : 1; // [1] - FaultInput1
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __-__ uint32_t val;
	} PWM2FLTSTAT0; // 0x904 (see page 1299)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0Trigger
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1Trigger
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2Trigger
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3Trigger
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4Trigger
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5Trigger
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6Trigger
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7Trigger
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __-__ uint32_t val;
	} PWM2FLTSTAT1; // 0x908 (see page 1302)
		uint8_t          dummy4[120];   //Reserved
	union {
		struct {
			uint32_t          FAULT0 : 1; // [0] - FaultInput0
			uint32_t          FAULT1 : 1; // [1] - FaultInput1
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __-__ uint32_t val;
	} PWM3FLTSTAT0; // 0x984 (see page 1299)
	union {
		struct {
			uint32_t           DCMP0 : 1; // [0] - DigitalComparator0Trigger
			uint32_t           DCMP1 : 1; // [1] - DigitalComparator1Trigger
			uint32_t           DCMP2 : 1; // [2] - DigitalComparator2Trigger
			uint32_t           DCMP3 : 1; // [3] - DigitalComparator3Trigger
			uint32_t           DCMP4 : 1; // [4] - DigitalComparator4Trigger
			uint32_t           DCMP5 : 1; // [5] - DigitalComparator5Trigger
			uint32_t           DCMP6 : 1; // [6] - DigitalComparator6Trigger
			uint32_t           DCMP7 : 1; // [7] - DigitalComparator7Trigger
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __-__ uint32_t val;
	} PWM3FLTSTAT1; // 0x988 (see page 1302)
		uint8_t         dummy5[1588];   //Reserved
	union {
		struct {
			uint32_t            GCNT : 4; // [3:0] - Generators
			uint32_t            FCNT : 4; // [7:4] - FaultInputs
			uint32_t           ESYNC : 1; // [8] - ExtendedSynchronization
			uint32_t          EFAULT : 1; // [9] - ExtendedFault
			uint32_t             ONE : 1; // [10] - One-ShotMode
			uint32_t       reserved0 : 21; // [31:11] - Reserved
		};
		 __RO__ uint32_t val;
	} PWMPP; // 0xFC0 (see page 1304)
} TM4C_PWM_REGS_T;

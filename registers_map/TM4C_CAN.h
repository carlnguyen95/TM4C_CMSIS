#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t            INIT : 1; // [0] - Initialization
			uint32_t              IE : 1; // [1] - CANInterruptEnable
			uint32_t             SIE : 1; // [2] - StatusInterruptEnable
			uint32_t             EIE : 1; // [3] - ErrorInterruptEnable
			uint32_t       reserved1 : 1; // [4] - Reserved
			uint32_t             DAR : 1; // [5] - DisableAutomatic-Retransmission
			uint32_t             CCE : 1; // [6] - ConfigurationChangeEnable
			uint32_t            TEST : 1; // [7] - TestModeEnable
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} CANCTL; // 0x000 (see page 1071)
	union {
		struct {
			uint32_t             LEC : 3; // [2:0] - LastErrorCode
			uint32_t            TXOK : 1; // [3] - TransmittedaMessageSuccessfully
			uint32_t            RXOK : 1; // [4] - ReceivedaMessageSuccessfully
			uint32_t           EPASS : 1; // [5] - ErrorPassive
			uint32_t           EWARN : 1; // [6] - WarningStatus
			uint32_t            BOFF : 1; // [7] - Bus-OffStatus
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} CANSTS; // 0x004 (see page 1074)
	union {
		struct {
			uint32_t             TEC : 8; // [7:0] - TransmitErrorCounter
			uint32_t             REC : 7; // [14:8] - ReceiveErrorCounter
			uint32_t              RP : 1; // [15] - ReceivedErrorPassive
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANERR; // 0x008 (see page 1075)
	union {
		struct {
			uint32_t             BRP : 6; // [5:0] - BaudRatePrescaler
			uint32_t             SJW : 2; // [7:6] - (Re)SynchronizationJumpWidth
			uint32_t           TSEG1 : 4; // [11:8] - TimeSegmentBeforeSamplePoint
			uint32_t           TSEG2 : 3; // [14:12] - TimeSegmentafterSamplePoint
			uint32_t       reserved0 : 17; // [31:15] - Reserved
		};
		 __RW__ uint32_t val;
	} CANBIT; // 0x00C (see page 1076)
	union {
		struct {
			uint32_t           INTID : 16; // [15:0] - InterruptIdentifier
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANINT; // 0x010 (see page 1077)
	union {
		struct {
			uint32_t       reserved1 : 2; // [1:0] - Reserved
			uint32_t           BASIC : 1; // [2] - BasicMode
			uint32_t          SILENT : 1; // [3] - SilentMode
			uint32_t           LBACK : 1; // [4] - LoopbackMode
			uint32_t              TX : 2; // [6:5] - TransmitControl
			uint32_t              RX : 1; // [7] - ReceiveObservation
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} CANTST; // 0x014 (see page 1079)
	union {
		struct {
			uint32_t            BRPE : 4; // [3:0] - BaudRatePrescalerExtension
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} CANBRPE; // 0x018 (see page 1080)
		uint8_t            dummy0[4];   //Reserved
	union {
		struct {
			uint32_t            MNUM : 6; // [5:0] - MessageNumber
			uint32_t       reserved1 : 9; // [14:6] - Reserved
			uint32_t            BUSY : 1; // [15] - BusyFlag
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1CRQ; // 0x020 (see page 1081)
	union {
		struct {
			uint32_t           DATAB : 1; // [0] - AccessDataByte4to7
			uint32_t           DATAA : 1; // [1] - AccessDataByte0to3
			uint32_t       CLRINTPND : 1; // [3] - ClearInterruptPendingBit
			uint32_t         CONTROL : 1; // [4] - AccessControlBits
			uint32_t             ARB : 1; // [5] - AccessArbitrationBits
			uint32_t            MASK : 1; // [6] - AccessMaskBits
			uint32_t           WRNRD : 1; // [7] - Write,NotRead
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1CMSK; // 0x024 (see page 1084)
	union {
		struct {
			uint32_t             MSK : 16; // [15:0] - IdentifierMask
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1MSK1; // 0x028 (see page 1085)
	union {
		struct {
			uint32_t             MSK : 13; // [12:0] - IdentifierMask
			uint32_t       reserved1 : 1; // [13] - Reserved
			uint32_t            MDIR : 1; // [14] - MaskMessageDirection
			uint32_t            MXTD : 1; // [15] - MaskExtendedIdentifier
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1MSK2; // 0x02C (see page 1087)
	union {
		struct {
			uint32_t              ID : 16; // [15:0] - MessageIdentifier
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1ARB1; // 0x030 (see page 1088)
	union {
		struct {
			uint32_t              ID : 13; // [12:0] - MessageIdentifier
			uint32_t             DIR : 1; // [13] - MessageDirection
			uint32_t             XTD : 1; // [14] - ExtendedIdentifier
			uint32_t          MSGVAL : 1; // [15] - MessageValid
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1ARB2; // 0x034 (see page 1090)
	union {
		struct {
			uint32_t             DLC : 4; // [3:0] - DataLengthCode
			uint32_t       reserved1 : 3; // [6:4] - Reserved
			uint32_t             EOB : 1; // [7] - EndofBuffer
			uint32_t          TXRQST : 1; // [8] - TransmitRequest
			uint32_t           RMTEN : 1; // [9] - RemoteEnable
			uint32_t            RXIE : 1; // [10] - ReceiveInterruptEnable
			uint32_t            TXIE : 1; // [11] - TransmitInterruptEnable
			uint32_t           UMASK : 1; // [12] - UseAcceptanceMask
			uint32_t          INTPND : 1; // [13] - InterruptPending
			uint32_t          MSGLST : 1; // [14] - MessageLost
			uint32_t          NEWDAT : 1; // [15] - NewData
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1MCTL; // 0x038 (see page 1093)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1DA1; // 0x03C (see page 1094)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1DA2; // 0x040 (see page 1094)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1DB1; // 0x044 (see page 1094)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF1DB2; // 0x048 (see page 1094)
		uint8_t           dummy1[52];   //Reserved
	union {
		struct {
			uint32_t            MNUM : 6; // [5:0] - MessageNumber
			uint32_t       reserved1 : 9; // [14:6] - Reserved
			uint32_t            BUSY : 1; // [15] - BusyFlag
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2CRQ; // 0x080 (see page 1081)
	union {
		struct {
			uint32_t           DATAB : 1; // [0] - AccessDataByte4to7
			uint32_t           DATAA : 1; // [1] - AccessDataByte0to3
			uint32_t       CLRINTPND : 1; // [3] - ClearInterruptPendingBit
			uint32_t         CONTROL : 1; // [4] - AccessControlBits
			uint32_t             ARB : 1; // [5] - AccessArbitrationBits
			uint32_t            MASK : 1; // [6] - AccessMaskBits
			uint32_t           WRNRD : 1; // [7] - Write,NotRead
			uint32_t       reserved0 : 24; // [31:8] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2CMSK; // 0x084 (see page 1084)
	union {
		struct {
			uint32_t             MSK : 16; // [15:0] - IdentifierMask
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2MSK1; // 0x088 (see page 1085)
	union {
		struct {
			uint32_t             MSK : 13; // [12:0] - IdentifierMask
			uint32_t       reserved1 : 1; // [13] - Reserved
			uint32_t            MDIR : 1; // [14] - MaskMessageDirection
			uint32_t            MXTD : 1; // [15] - MaskExtendedIdentifier
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2MSK2; // 0x08C (see page 1087)
	union {
		struct {
			uint32_t              ID : 16; // [15:0] - MessageIdentifier
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2ARB1; // 0x090 (see page 1088)
	union {
		struct {
			uint32_t              ID : 13; // [12:0] - MessageIdentifier
			uint32_t             DIR : 1; // [13] - MessageDirection
			uint32_t             XTD : 1; // [14] - ExtendedIdentifier
			uint32_t          MSGVAL : 1; // [15] - MessageValid
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2ARB2; // 0x094 (see page 1090)
	union {
		struct {
			uint32_t             DLC : 4; // [3:0] - DataLengthCode
			uint32_t       reserved1 : 3; // [6:4] - Reserved
			uint32_t             EOB : 1; // [7] - EndofBuffer
			uint32_t          TXRQST : 1; // [8] - TransmitRequest
			uint32_t           RMTEN : 1; // [9] - RemoteEnable
			uint32_t            RXIE : 1; // [10] - ReceiveInterruptEnable
			uint32_t            TXIE : 1; // [11] - TransmitInterruptEnable
			uint32_t           UMASK : 1; // [12] - UseAcceptanceMask
			uint32_t          INTPND : 1; // [13] - InterruptPending
			uint32_t          MSGLST : 1; // [14] - MessageLost
			uint32_t          NEWDAT : 1; // [15] - NewData
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2MCTL; // 0x098 (see page 1093)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2DA1; // 0x09C (see page 1094)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2DA2; // 0x0A0 (see page 1094)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2DB1; // 0x0A4 (see page 1094)
	union {
		struct {
			uint32_t            DATA : 16; // [15:0] - Data
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} CANIF2DB2; // 0x0A8 (see page 1094)
		uint8_t           dummy2[84];   //Reserved
	union {
		struct {
			uint32_t          TXRQST : 16; // [15:0] - TransmissionRequestBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANTXRQ1; // 0x100 (see page 1095)
	union {
		struct {
			uint32_t          TXRQST : 16; // [15:0] - TransmissionRequestBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANTXRQ2; // 0x104 (see page 1095)
		uint8_t           dummy3[24];   //Reserved
	union {
		struct {
			uint32_t          NEWDAT : 16; // [15:0] - NewDataBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANNWDA1; // 0x120 (see page 1096)
	union {
		struct {
			uint32_t          NEWDAT : 16; // [15:0] - NewDataBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANNWDA2; // 0x124 (see page 1096)
		uint8_t           dummy4[24];   //Reserved
	union {
		struct {
			uint32_t          INTPND : 16; // [15:0] - InterruptPendingBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANMSG1INT; // 0x140 (see page 1097)
	union {
		struct {
			uint32_t          INTPND : 16; // [15:0] - InterruptPendingBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANMSG2INT; // 0x144 (see page 1097)
		uint8_t           dummy5[24];   //Reserved
	union {
		struct {
			uint32_t          MSGVAL : 16; // [15:0] - MessageValidBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANMSG1VAL; // 0x160 (see page 1098)
	union {
		struct {
			uint32_t          MSGVAL : 16; // [15:0] - MessageValidBits
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} CANMSG2VAL; // 0x164 (see page 1098)
} TM4C_CAN_REGS_T;

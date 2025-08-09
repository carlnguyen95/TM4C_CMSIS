#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t        FPIDCRIS : 1; // [0] - Floating-PointInputDenormalExceptionRawInterruptStatus
			uint32_t        FPDZCRIS : 1; // [1] - Floating-PointDivideBy0ExceptionRawInterruptStatus
			uint32_t        FPIOCRIS : 1; // [2] - Floating-PointInvalidOperationRawInterruptStatus
			uint32_t        FPUFCRIS : 1; // [3] - Floating-PointUnderflowExceptionRawInterruptStatus
			uint32_t        FPOFCRIS : 1; // [4] - Floating-PointOverflowExceptionRawInterruptStatus
			uint32_t        FPIXCRIS : 1; // [5] - Floating-PointInexactExceptionRawInterruptStatus
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} SYSEXCRIS; // 0x000 (see page 487)
	union {
		struct {
			uint32_t         FPIDCIM : 1; // [0] - Floating-PointInputDenormalExceptionInterruptMask
			uint32_t         FPDZCIM : 1; // [1] - Floating-PointDivideBy0ExceptionInterruptMask
			uint32_t         FPIOCIM : 1; // [2] - Floating-PointInvalidOperationInterruptMask
			uint32_t         FPUFCIM : 1; // [3] - Floating-PointUnderflowExceptionInterruptMask
			uint32_t         FPOFCIM : 1; // [4] - Floating-PointOverflowExceptionInterruptMask
			uint32_t         FPIXCIM : 1; // [5] - Floating-PointInexactExceptionInterruptMask
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RW__ uint32_t val;
	} SYSEXCIM; // 0x004 (see page 489)
	union {
		struct {
			uint32_t        FPIDCMIS : 1; // [0] - Floating-PointInputDenormalExceptionMaskedInterruptStatus
			uint32_t        FPDZCMIS : 1; // [1] - Floating-PointDivideBy0ExceptionMaskedInterruptStatus
			uint32_t        FPIOCMIS : 1; // [2] - Floating-PointInvalidOperationMaskedInterruptStatus
			uint32_t        FPUFCMIS : 1; // [3] - Floating-PointUnderflowExceptionMaskedInterruptStatus
			uint32_t        FPOFCMIS : 1; // [4] - Floating-PointOverflowExceptionMaskedInterruptStatus
			uint32_t        FPIXCMIS : 1; // [5] - Floating-PointInexactExceptionMaskedInterruptStatus
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} SYSEXCMIS; // 0x008 (see page 491)
	union {
		struct {
			uint32_t         FPIDCIC : 1; // [0] - Floating-PointInputDenormalExceptionInterruptClear
			uint32_t         FPDZCIC : 1; // [1] - Floating-PointDivideBy0ExceptionInterruptClear
			uint32_t         FPIOCIC : 1; // [2] - Floating-PointInvalidOperationInterruptClear
			uint32_t         FPUFCIC : 1; // [3] - Floating-PointUnderflowExceptionInterruptClear
			uint32_t         FPOFCIC : 1; // [4] - Floating-PointOverflowExceptionInterruptClear
			uint32_t         FPIXCIC : 1; // [5] - Floating-PointInexactExceptionInterruptClear
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __W__ uint32_t val;
	} SYSEXCIC; // 0x00C (see page 492)
} TM4C_SystemException_REGS_T;

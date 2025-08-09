#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t          OFFSET : 18; // [17:0] - AddressOffset
			uint32_t       reserved0 : 14; // [31:18] - Reserved
		};
		 __RW__ uint32_t val;
	} FMA; // 0x000 (see page 542)
	union {
		struct {
			uint32_t            DATA : 32; // [31:0] - DataValue
		};
		 __RW__ uint32_t val;
	} FMD; // 0x004 (see page 543)
	union {
		struct {
			uint32_t           WRITE : 1; // [0] - WriteaWordintoFlashMemory
			uint32_t           ERASE : 1; // [1] - EraseaPageofFlashMemory
			uint32_t          MERASE : 1; // [2] - MassEraseFlashMemory
			uint32_t            COMT : 1; // [3] - CommitRegisterValue
			uint32_t       reserved0 : 12; // [15:4] - Reserved
			uint32_t           WRKEY : 16; // [31:16] - FlashMemoryWriteKey
		};
		 __RW__ uint32_t val;
	} FMC; // 0x008 (see page 545)
	union {
		struct {
			uint32_t            ARIS : 1; // [0] - AccessRawInterruptStatus
			uint32_t            PRIS : 1; // [1] - ProgrammingRawInterruptStatus
			uint32_t            ERIS : 1; // [2] - EEPROMRawInterruptStatus
			uint32_t       reserved2 : 6; // [8:3] - Reserved
			uint32_t         VOLTRIS : 1; // [9] - PumpVoltageRawInterruptStatus
			uint32_t         INVDRIS : 1; // [10] - InvalidDataRawInterruptStatus
			uint32_t           ERRIS : 1; // [11] - EraseVerifyErrorRawInterruptStatus
			uint32_t       reserved1 : 1; // [12] - Reserved
			uint32_t         PROGRIS : 1; // [13] - ProgramVerifyErrorRawInterruptStatus
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RO__ uint32_t val;
	} FCRIS; // 0x00C (see page 548)
	union {
		struct {
			uint32_t           AMASK : 1; // [0] - AccessInterruptMask
			uint32_t           PMASK : 1; // [1] - ProgrammingInterruptMask
			uint32_t           EMASK : 1; // [2] - EEPROMInterruptMask
			uint32_t       reserved2 : 6; // [8:3] - Reserved
			uint32_t        VOLTMASK : 1; // [9] - VOLTInterruptMask
			uint32_t        INVDMASK : 1; // [10] - InvalidDataInterruptMask
			uint32_t          ERMASK : 1; // [11] - ERVERInterruptMask
			uint32_t       reserved1 : 1; // [12] - Reserved
			uint32_t        PROGMASK : 1; // [13] - PROGVERInterruptMask
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RW__ uint32_t val;
	} FCIM; // 0x010 (see page 550)
	union {
		struct {
			uint32_t           AMISC : 1; // [0] - AccessMaskedInterruptStatusandClear
			uint32_t           PMISC : 1; // [1] - ProgrammingMaskedInterruptStatusandClear
			uint32_t           EMISC : 1; // [2] - EEPROMMaskedInterruptStatusandClear
			uint32_t       reserved2 : 6; // [8:3] - Reserved
			uint32_t        VOLTMISC : 1; // [9] - VOLTMaskedInterruptStatusandClear
			uint32_t        INVDMISC : 1; // [10] - InvalidDataMaskedInterruptStatusandClear
			uint32_t          ERMISC : 1; // [11] - ERVERMaskedInterruptStatusandClear
			uint32_t       reserved1 : 1; // [12] - Reserved
			uint32_t        PROGMISC : 1; // [13] - PROGVERMaskedInterruptStatusandClear
			uint32_t       reserved0 : 18; // [31:14] - Reserved
		};
		 __RW__ uint32_t val;
	} FCMISC; // 0x014 (see page 553)
		uint8_t            dummy0[8];   //Reserved
	union {
		struct {
			uint32_t           WRBUF : 1; // [0] - BufferedFlashMemoryWrite
			uint32_t       reserved0 : 15; // [15:1] - Reserved
			uint32_t           WRKEY : 16; // [31:16] - FlashMemoryWriteKey
		};
		 __RW__ uint32_t val;
	} FMC2; // 0x020 (see page 554)
		uint8_t           dummy1[12];   //Reserved
	union {
		struct {
			uint32_t             FWB : 32; // [31:0] - FlashMemoryWriteBuffer
		};
		 __RW__ uint32_t val;
	} FWBVAL; // 0x030 (see page 555)
		uint8_t          dummy2[204];   //Reserved
	union {
		struct {
			uint32_t            DATA : 32; // [31:0] - Data
		};
		 __RW__ uint32_t val;
	} FWBn[31]; // 0x100-0x17C (see page 556)
		uint8_t         dummy3[3651];   //Reserved
	union {
		struct {
			uint32_t            SIZE : 16; // [15:0] - FlashSize
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} FSIZE; // 0xFC0 (see page 557)
	union {
		struct {
			uint32_t            SIZE : 16; // [15:0] - SRAMSize
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} SSIZE; // 0xFC4 (see page 558)
		uint8_t            dummy4[4];   //Reserved
	union {
		struct {
			uint32_t        SAFERTOS : 1; // [0] - SafeRTOSPresent
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} ROMSWMAP; // 0xFCC (see page 559)
	union {
		struct {
			uint32_t         WORDCNT : 16; // [15:0] - Numberof32-BitWords
			uint32_t          BLKCNT : 11; // [26:16] - Numberof16-WordBlocks
			uint32_t       reserved0 : 5; // [31:27] - Reserved
		};
		 __RO__ uint32_t val;
	} EESIZE; // 0x000 (see page 560)
	union {
		struct {
			uint32_t           BLOCK : 16; // [15:0] - CurrentBlock
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} EEBLOCK; // 0x004 (see page 561)
	union {
		struct {
			uint32_t          OFFSET : 4; // [3:0] - CurrentAddressOffset
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} EEOFFSET; // 0x008 (see page 562)
		uint8_t            dummy5[4];   //Reserved
	union {
		struct {
			uint32_t           VALUE : 32; // [31:0] - EEPROMReadorWriteData
		};
		 __RW__ uint32_t val;
	} EERDWR; // 0x010 (see page 563)
	union {
		struct {
			uint32_t           VALUE : 32; // [31:0] - EEPROMReadorWriteDatawithIncrement
		};
		 __RW__ uint32_t val;
	} EERDWRINC; // 0x014 (see page 564)
	union {
		struct {
			uint32_t         WORKING : 1; // [0] - EEPROMWorking
			uint32_t       reserved1 : 1; // [1] - Reserved
			uint32_t         WKERASE : 1; // [2] - WorkingonanErase
			uint32_t          WKCOPY : 1; // [3] - WorkingonaCopy
			uint32_t          NOPERM : 1; // [4] - WriteWithoutPermission
			uint32_t          WRBUSY : 1; // [5] - WriteBusy
			uint32_t       reserved0 : 26; // [31:6] - Reserved
		};
		 __RO__ uint32_t val;
	} EEDONE; // 0x018 (see page 566)
	union {
		struct {
			uint32_t           START : 1; // [0] - StartErase
			uint32_t            EREQ : 1; // [1] - EraseRequired
			uint32_t          ERETRY : 1; // [2] - EraseMustBeRetried
			uint32_t          PRETRY : 1; // [3] - ProgrammingMustBeRetried
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} EESUPP; // 0x01C (see page 568)
	union {
		struct {
			uint32_t          UNLOCK : 32; // [31:0] - EEPROMUnlock
		};
		 __RW__ uint32_t val;
	} EEUNLOCK; // 0x020 (see page 569)
		uint8_t           dummy6[12];   //Reserved
	union {
		struct {
			uint32_t            PROT : 3; // [2:0] - ProtectionControl
			uint32_t             ACC : 1; // [3] - AccessControl
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RW__ uint32_t val;
	} EEPROT; // 0x030 (see page 571)
	union {
		struct {
			uint32_t            PASS : 32; // [31:0] - Password
		};
		 __RW__ uint32_t val;
	} EEPASS0; // 0x034 (see page 572)
	union {
		struct {
			uint32_t            PASS : 32; // [31:0] - Password
		};
		 __RW__ uint32_t val;
	} EEPASS1; // 0x038 (see page 572)
	union {
		struct {
			uint32_t            PASS : 32; // [31:0] - Password
		};
		 __RW__ uint32_t val;
	} EEPASS2; // 0x03C (see page 572)
	union {
		struct {
			uint32_t             INT : 1; // [0] - InterruptEnable
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} EEINT; // 0x040 (see page 573)
		uint8_t           dummy7[12];   //Reserved
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              Hn : 31; // [31:1] - HideBlock
		};
		 __RW__ uint32_t val;
	} EEHIDE; // 0x050 (see page 574)
		uint8_t           dummy8[44];   //Reserved
	union {
		struct {
			uint32_t              ME : 1; // [0] - MassErase
			uint32_t       reserved0 : 15; // [15:1] - Reserved
			uint32_t             KEY : 16; // [31:16] - EraseKey
		};
		 __RW__ uint32_t val;
	} EEDBGME; // 0x080 (see page 575)
		uint8_t         dummy9[3900];   //Reserved
	union {
		struct {
			uint32_t            SIZE : 5; // [4:0] - 2-KBEEPROMSize
			uint32_t       reserved0 : 27; // [31:5] - Reserved
		};
		 __RO__ uint32_t val;
	} EEPROMPP; // 0xFC0 (see page 576)
	union {
		struct {
			uint32_t              BA : 1; // [0] - BootAlias
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} RMCTL; // 0x0F0 (see page 577)
		uint8_t          dummy10[60];   //Reserved
	union {
		struct {
			uint32_t     READ_ENABLE : 32; // [31:0] - FlashReadEnable
		};
		 __RW__ uint32_t val;
	} FMPRE0; // 0x130 (see page 578)
		uint8_t         dummy11[204];   //Reserved
	union {
		struct {
			uint32_t     READ_ENABLE : 32; // [31:0] - FlashReadEnable
		};
		 __RW__ uint32_t val;
	} FMPRE0; // 0x200 (see page 578)
	union {
		struct {
			uint32_t     PROG_ENABLE : 32; // [31:0] - FlashProgrammingEnable
		};
		 __RW__ uint32_t val;
	} FMPPE0; // 0x134 (see page 580)
		uint8_t         dummy12[712];   //Reserved
	union {
		struct {
			uint32_t     PROG_ENABLE : 32; // [31:0] - FlashProgrammingEnable
		};
		 __RW__ uint32_t val;
	} FMPPE0; // 0x400 (see page 580)
	union {
		struct {
			uint32_t            DBG0 : 1; // [0] - DebugControl0
			uint32_t            DBG1 : 1; // [1] - DebugControl1
			uint32_t       reserved2 : 2; // [3:2] - Reserved
			uint32_t             KEY : 1; // [4] - KEYSelect
			uint32_t       reserved1 : 3; // [7:5] - Reserved
			uint32_t              EN : 1; // [8] - BootGPIOEnable
			uint32_t             POL : 1; // [9] - BootGPIOPolarity
			uint32_t             PIN : 3; // [12:10] - BootGPIOPin
			uint32_t            PORT : 3; // [15:13] - BootGPIOPort
			uint32_t       reserved0 : 15; // [30:16] - Reserved
			uint32_t              NW : 1; // [31] - NotWritten
		};
		 __RO__ uint32_t val;
	} BOOTCFG; // 0x1D0 (see page 583)
		uint8_t          dummy13[12];   //Reserved
	union {
		struct {
			uint32_t            DATA : 32; // [31:0] - UserData
		};
		 __RW__ uint32_t val;
	} USER_REG0; // 0x1E0 (see page 584)
	union {
		struct {
			uint32_t            DATA : 32; // [31:0] - UserData
		};
		 __RW__ uint32_t val;
	} USER_REG1; // 0x1E4 (see page 584)
	union {
		struct {
			uint32_t            DATA : 32; // [31:0] - UserData
		};
		 __RW__ uint32_t val;
	} USER_REG2; // 0x1E8 (see page 584)
	union {
		struct {
			uint32_t            DATA : 32; // [31:0] - UserData
		};
		 __RW__ uint32_t val;
	} USER_REG3; // 0x1EC (see page 584)
		uint8_t          dummy14[20];   //Reserved
	union {
		struct {
			uint32_t     READ_ENABLE : 32; // [31:0] - FlashReadEnable
		};
		 __RW__ uint32_t val;
	} FMPRE1; // 0x204 (see page 578)
	union {
		struct {
			uint32_t     READ_ENABLE : 32; // [31:0] - FlashReadEnable
		};
		 __RW__ uint32_t val;
	} FMPRE2; // 0x208 (see page 578)
	union {
		struct {
			uint32_t     READ_ENABLE : 32; // [31:0] - FlashReadEnable
		};
		 __RW__ uint32_t val;
	} FMPRE3; // 0x20C (see page 578)
		uint8_t         dummy15[500];   //Reserved
	union {
		struct {
			uint32_t     PROG_ENABLE : 32; // [31:0] - FlashProgrammingEnable
		};
		 __RW__ uint32_t val;
	} FMPPE1; // 0x404 (see page 580)
	union {
		struct {
			uint32_t     PROG_ENABLE : 32; // [31:0] - FlashProgrammingEnable
		};
		 __RW__ uint32_t val;
	} FMPPE2; // 0x408 (see page 580)
	union {
		struct {
			uint32_t     PROG_ENABLE : 32; // [31:0] - FlashProgrammingEnable
		};
		 __RW__ uint32_t val;
	} FMPPE3; // 0x40C (see page 580)
} TM4C_Flash_REGS_T;

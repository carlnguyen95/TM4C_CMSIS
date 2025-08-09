#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t         GPTMCFG : 3; // [2:0] - GPTMConfiguration
			uint32_t       reserved0 : 29; // [31:3] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMCFG; // 0x000 (see page 728)
	union {
		struct {
			uint32_t            TAMR : 2; // [1:0] - GPTMTimerAMode
			uint32_t           TACMR : 1; // [2] - GPTMTimerACaptureMode
			uint32_t           TAAMS : 1; // [3] - GPTMTimerAAlternateModeSelect
			uint32_t          TACDIR : 1; // [4] - GPTMTimerACountDirection
			uint32_t           TAMIE : 1; // [5] - GPTMTimerAMatchInterruptEnable
			uint32_t           TAWOT : 1; // [6] - GPTMTimerAWait-on-Trigger
			uint32_t         TASNAPS : 1; // [7] - GPTMTimerASnap-ShotMode
			uint32_t           TAILD : 1; // [8] - GPTMTimerAIntervalLoadWrite
			uint32_t         TAPWMIE : 1; // [9] - GPTMTimerAPWMInterruptEnable
			uint32_t          TAMRSU : 1; // [10] - GPTMTimerAMatchRegisterUpdate
			uint32_t           TAPLO : 1; // [11] - GPTMTimerAPWMLegacyOperation
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMTAMR; // 0x004 (see page 732)
	union {
		struct {
			uint32_t            TBMR : 2; // [1:0] - GPTMTimerBMode
			uint32_t           TBCMR : 1; // [2] - GPTMTimerBCaptureMode
			uint32_t           TBAMS : 1; // [3] - GPTMTimerBAlternateModeSelect
			uint32_t          TBCDIR : 1; // [4] - GPTMTimerBCountDirection
			uint32_t           TBMIE : 1; // [5] - GPTMTimerBMatchInterruptEnable
			uint32_t           TBWOT : 1; // [6] - GPTMTimerBWait-on-Trigger
			uint32_t         TBSNAPS : 1; // [7] - GPTMTimerBSnap-ShotMode
			uint32_t           TBILD : 1; // [8] - GPTMTimerBIntervalLoadWrite
			uint32_t         TBPWMIE : 1; // [9] - GPTMTimerBPWMInterruptEnable
			uint32_t          TBMRSU : 1; // [10] - GPTMTimerBMatchRegisterUpdate
			uint32_t           TBPLO : 1; // [11] - GPTMTimerBPWMLegacyOperation
			uint32_t       reserved0 : 20; // [31:12] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMTBMR; // 0x008 (see page 736)
	union {
		struct {
			uint32_t            TAEN : 1; // [0] - GPTMTimerAEnable
			uint32_t         TASTALL : 1; // [1] - GPTMTimerAStallEnable
			uint32_t         TAEVENT : 2; // [3:2] - GPTMTimerAEventMode
			uint32_t           RTCEN : 1; // [4] - GPTMRTCStallEnable
			uint32_t           TAOTE : 1; // [5] - GPTMTimerAOutputTriggerEnable
			uint32_t          TAPWML : 1; // [6] - GPTMTimerAPWMOutputLevel
			uint32_t       reserved2 : 1; // [7] - Reserved
			uint32_t            TBEN : 1; // [8] - GPTMTimerBEnable
			uint32_t         TBSTALL : 1; // [9] - GPTMTimerBStallEnable
			uint32_t         TBEVENT : 2; // [11:10] - GPTMTimerBEventMode
			uint32_t       reserved1 : 1; // [12] - Reserved
			uint32_t           TBOTE : 1; // [13] - GPTMTimerBOutputTriggerEnable
			uint32_t          TBPWML : 1; // [14] - GPTMTimerBPWMOutputLevel
			uint32_t       reserved0 : 17; // [31:15] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMCTL; // 0x00C (see page 740)
	union {
		struct {
			uint32_t          SYNCT0 : 2; // [1:0] - SynchronizeGPTM16/32-BitTimer0
			uint32_t          SYNCT1 : 2; // [3:2] - SynchronizeGPTM16/32-BitTimer1
			uint32_t          SYNCT2 : 2; // [5:4] - SynchronizeGPTM16/32-BitTimer2
			uint32_t          SYNCT3 : 2; // [7:6] - SynchronizeGPTM16/32-BitTimer3
			uint32_t          SYNCT4 : 2; // [9:8] - SynchronizeGPTM16/32-BitTimer4
			uint32_t          SYNCT5 : 2; // [11:10] - SynchronizeGPTM16/32-BitTimer5
			uint32_t         SYNCWT0 : 2; // [13:12] - SynchronizeGPTM32/64-BitTimer0
			uint32_t         SYNCWT1 : 2; // [15:14] - SynchronizeGPTM32/64-BitTimer1
			uint32_t         SYNCWT2 : 2; // [17:16] - SynchronizeGPTM32/64-BitTimer2
			uint32_t         SYNCWT3 : 2; // [19:18] - SynchronizeGPTM32/64-BitTimer3
			uint32_t         SYNCWT4 : 2; // [21:20] - SynchronizeGPTM32/64-BitTimer4
			uint32_t         SYNCWT5 : 2; // [23:22] - SynchronizeGPTM32/64-BitTimer5
			uint32_t       reserved0 : 8; // [31:24] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMSYNC; // 0x010 (see page 744)
		uint8_t            dummy0[4];   //Reserved
	union {
		struct {
			uint32_t          TATOIM : 1; // [0] - GPTMTimerATime-OutInterruptMask
			uint32_t           CAMIM : 1; // [1] - GPTMTimerACaptureModeMatchInterruptMask
			uint32_t           CAEIM : 1; // [2] - GPTMTimerACaptureModeEventInterruptMask
			uint32_t           RTCIM : 1; // [3] - GPTMRTCInterruptMask
			uint32_t           TAMIM : 1; // [4] - GPTMTimerAMatchInterruptMask
			uint32_t       reserved2 : 3; // [7:5] - Reserved
			uint32_t          TBTOIM : 1; // [8] - GPTMTimerBTime-OutInterruptMask
			uint32_t           CBMIM : 1; // [9] - GPTMTimerBCaptureModeMatchInterruptMask
			uint32_t           CBEIM : 1; // [10] - GPTMTimerBCaptureModeEventInterruptMask
			uint32_t           TBMIM : 1; // [11] - GPTMTimerBMatchInterruptMask
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t           WUEIM : 1; // [16] - 32/64-BitWideGPTMWriteUpdateErrorInterruptMask
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMIMR; // 0x018 (see page 747)
	union {
		struct {
			uint32_t         TATORIS : 1; // [0] - GPTMTimerATime-OutRawInterrupt
			uint32_t          CAMRIS : 1; // [1] - GPTMTimerACaptureModeMatchRawInterrupt
			uint32_t          CAERIS : 1; // [2] - GPTMTimerACaptureModeEventRawInterrupt
			uint32_t          RTCRIS : 1; // [3] - GPTMRTCRawInterrupt
			uint32_t          TAMRIS : 1; // [4] - GPTMTimerAMatchRawInterrupt
			uint32_t       reserved2 : 3; // [7:5] - Reserved
			uint32_t         TBTORIS : 1; // [8] - GPTMTimerBTime-OutRawInterrupt
			uint32_t          CBMRIS : 1; // [9] - GPTMTimerBCaptureModeMatchRawInterrupt
			uint32_t          CBERIS : 1; // [10] - GPTMTimerBCaptureModeEventRawInterrupt
			uint32_t          TBMRIS : 1; // [11] - GPTMTimerBMatchRawInterrupt
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t          WUERIS : 1; // [16] - 32/64-BitWideGPTMWriteUpdateErrorRawInterruptStatus
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMRIS; // 0x01C (see page 750)
	union {
		struct {
			uint32_t         TATOMIS : 1; // [0] - GPTMTimerATime-OutMaskedInterrupt
			uint32_t          CAMMIS : 1; // [1] - GPTMTimerACaptureModeMatchMaskedInterrupt
			uint32_t          CAEMIS : 1; // [2] - GPTMTimerACaptureModeEventMaskedInterrupt
			uint32_t          RTCMIS : 1; // [3] - GPTMRTCMaskedInterrupt
			uint32_t          TAMMIS : 1; // [4] - GPTMTimerAMatchMaskedInterrupt
			uint32_t       reserved2 : 3; // [7:5] - Reserved
			uint32_t         TBTOMIS : 1; // [8] - GPTMTimerBTime-OutMaskedInterrupt
			uint32_t          CBMMIS : 1; // [9] - GPTMTimerBCaptureModeMatchMaskedInterrupt
			uint32_t          CBEMIS : 1; // [10] - GPTMTimerBCaptureModeEventMaskedInterrupt
			uint32_t          TBMMIS : 1; // [11] - GPTMTimerBMatchMaskedInterrupt
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t          WUEMIS : 1; // [16] - 32/64-BitWideGPTMWriteUpdateErrorMaskedInterruptStatus
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMMIS; // 0x020 (see page 753)
	union {
		struct {
			uint32_t        TATOCINT : 1; // [0] - GPTMTimerATime-OutRawInterrupt
			uint32_t         CAMCINT : 1; // [1] - GPTMTimerACaptureModeMatchInterruptClear
			uint32_t         CAECINT : 1; // [2] - GPTMTimerACaptureModeEventInterruptClear
			uint32_t         RTCCINT : 1; // [3] - GPTMRTCInterruptClear
			uint32_t         TAMCINT : 1; // [4] - GPTMTimerAMatchInterruptClear
			uint32_t       reserved2 : 3; // [7:5] - Reserved
			uint32_t        TBTOCINT : 1; // [8] - GPTMTimerBTime-OutInterruptClear
			uint32_t         CBMCINT : 1; // [9] - GPTMTimerBCaptureModeMatchInterruptClear
			uint32_t         CBECINT : 1; // [10] - GPTMTimerBCaptureModeEventInterruptClear
			uint32_t         TBMCINT : 1; // [11] - GPTMTimerBMatchInterruptClear
			uint32_t       reserved1 : 4; // [15:12] - Reserved
			uint32_t         WUECINT : 1; // [16] - 32/64-BitWideGPTMWriteUpdateErrorInterruptClear
			uint32_t       reserved0 : 15; // [31:17] - Reserved
		};
		 __W__ uint32_t val;
	} GPTMICR; // 0x024 (see page 755)
	union {
		struct {
			uint32_t           TAILR : 32; // [31:0] - GPTMTimerAIntervalLoadRegister
		};
		 __RW__ uint32_t val;
	} GPTMTAILR; // 0x028 (see page 756)
	union {
		struct {
			uint32_t           TBILR : 32; // [31:0] - GPTMTimerBIntervalLoadRegister
		};
		 __RW__ uint32_t val;
	} GPTMTBILR; // 0x02C (see page 757)
	union {
		struct {
			uint32_t            TAMR : 32; // [31:0] - GPTMTimerAMatchRegister
		};
		 __RW__ uint32_t val;
	} GPTMTAMATCHR; // 0x030 (see page 758)
	union {
		struct {
			uint32_t            TBMR : 32; // [31:0] - GPTMTimerBMatchRegister
		};
		 __RW__ uint32_t val;
	} GPTMTBMATCHR; // 0x034 (see page 759)
	union {
		struct {
			uint32_t           TAPSR : 8; // [7:0] - GPTMTimerAPrescale
			uint32_t          TAPSRH : 8; // [15:8] - GPTMTimerAPrescaleHighByte
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMTAPR; // 0x038 (see page 760)
	union {
		struct {
			uint32_t           TBPSR : 8; // [7:0] - GPTMTimerBPrescale
			uint32_t          TBPSRH : 8; // [15:8] - GPTMTimerBPrescaleHighByte
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMTBPR; // 0x03C (see page 761)
	union {
		struct {
			uint32_t          TAPSMR : 8; // [7:0] - GPTMTimerAPrescaleMatch
			uint32_t         TAPSMRH : 8; // [15:8] - GPTMTimerAPrescaleMatchHighByte
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMTAPMR; // 0x040 (see page 762)
	union {
		struct {
			uint32_t          TBPSMR : 8; // [7:0] - GPTMTimerBPrescaleMatch
			uint32_t         TBPSMRH : 8; // [15:8] - GPTMTimerBPrescaleMatchHighByte
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RW__ uint32_t val;
	} GPTMTBPMR; // 0x044 (see page 763)
	union {
		struct {
			uint32_t             TAR : 32; // [31:0] - GPTMTimerARegister
		};
		 __RO__ uint32_t val;
	} GPTMTAR; // 0x048 (see page 764)
	union {
		struct {
			uint32_t             TBR : 32; // [31:0] - GPTMTimerBRegister
		};
		 __RO__ uint32_t val;
	} GPTMTBR; // 0x04C (see page 765)
	union {
		struct {
			uint32_t             TAV : 32; // [31:0] - GPTMTimerAValue
		};
		 __RW__ uint32_t val;
	} GPTMTAV; // 0x050 (see page 766)
	union {
		struct {
			uint32_t             TBV : 32; // [31:0] - GPTMTimerBValue
		};
		 __RW__ uint32_t val;
	} GPTMTBV; // 0x054 (see page 767)
	union {
		struct {
			uint32_t           RTCPD : 16; // [15:0] - RTCPredivideCounterValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMRTCPD; // 0x058 (see page 768)
	union {
		struct {
			uint32_t             PSS : 16; // [15:0] - GPTMTimerAPrescalerSnapshot
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMTAPS; // 0x05C (see page 769)
	union {
		struct {
			uint32_t             PSS : 16; // [15:0] - GPTMTimerAPrescalerValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMTBPS; // 0x060 (see page 770)
	union {
		struct {
			uint32_t             PSV : 16; // [15:0] - GPTMTimerAPrescalerValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMTAPV; // 0x064 (see page 771)
	union {
		struct {
			uint32_t             PSV : 16; // [15:0] - GPTMTimerBPrescalerValue
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMTBPV; // 0x068 (see page 772)
		uint8_t         dummy1[3924];   //Reserved
	union {
		struct {
			uint32_t            SIZE : 4; // [3:0] - CountSize
			uint32_t       reserved0 : 28; // [31:4] - Reserved
		};
		 __RO__ uint32_t val;
	} GPTMPP; // 0xFC0 (see page 773)
} TM4C_Timers_REGS_T;

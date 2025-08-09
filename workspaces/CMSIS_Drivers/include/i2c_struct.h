#ifndef __I2C_STRUCT_H__
#define __I2C_STRUCT_H__

#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
  union {
    struct {
      uint32_t R_S : 1;        // [0] - Receive/Send
      uint32_t SA : 7;         // [7:1] - I2CSlaveAddress
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } I2CMSA; // 0x000 (see page 1021)
  union {
    union {
      struct {
        uint32_t BUSY : 1;       // [0] - I2CBusy
        uint32_t ERROR : 1;      // [1] - Error
        uint32_t ADRACK : 1;     // [2] - AcknowledgeAddress
        uint32_t DATACK : 1;     // [3] - AcknowledgeData
        uint32_t ARBLST : 1;     // [4] - ArbitrationLost
        uint32_t IDLE : 1;       // [5] - I2CIdle
        uint32_t BUSBSY : 1;     // [6] - BusBusy
        uint32_t CLKTO : 1;      // [7] - ClockTimeoutError
        uint32_t reserved0 : 24; // [31:8] - Reserved
      };
      __RO__ uint32_t val;
    } R;
    union {
      struct {
        uint32_t RUN : 1;        // [0] - I2CMasterEnable
        uint32_t START : 1;      // [1] - GenerateStart
        uint32_t STOP : 1;       // [2] - GenerateStop
        uint32_t ACK : 1;        // [3] - DataAcknowledgeEnable
        uint32_t HS : 1;         // [4] - High-SpeedEnable
        uint32_t reserved0 : 27; // [31:5] - Reserved
      };
      __WO__ uint32_t val;
    } W;
  } I2CMCS; // 0x004 (see page 1021)
  union {
    struct {
      uint32_t DATA : 8;       // [7:0] -
                               // Data contained in the transfer
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } I2CMDR; // 0x008 (see page 1025)
  union {
    struct {
      uint32_t TPR : 7;        // [6:0] - TimerPeriod
      uint32_t HS : 1;         // [7] - High-SpeedEnable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } I2CMTPR; // 0x00C (see page 1026)
  union {
    struct {
      uint32_t IM : 1;         // [0] - MasterInterruptMask
      uint32_t CLKIM : 1;      // [1] - ClockTimeoutInterruptMask
      uint32_t reserved0 : 30; // [31:2] - Reserved
    };
    __RW__ uint32_t val;
  } I2CMIMR; // 0x010 (see page 1027)
  union {
    struct {
      uint32_t RIS : 1;        // [0] - MasterRawInterruptStatus
      uint32_t CLKRIS : 1;     // [1] - ClockTimeoutRawInterruptStatus
      uint32_t reserved0 : 30; // [31:2] - Reserved
    };
    __RO__ uint32_t val;
  } I2CMRIS; // 0x014 (see page 1028)
  union {
    struct {
      uint32_t MIS : 1;        // [0] - MaskedInterruptStatus
      uint32_t CLKMIS : 1;     // [1] - ClockTimeoutMaskedInterruptStatus
      uint32_t reserved0 : 30; // [31:2] - Reserved
    };
    __RO__ uint32_t val;
  } I2CMMIS; // 0x018 (see page 1029)
  union {
    struct {
      uint32_t IC : 1;         // [0] - MasterInterruptClear
      uint32_t CLKIC : 1;      // [1] - ClockTimeoutInterruptClear
      uint32_t reserved0 : 30; // [31:2] - Reserved
    };
    __WO__ uint32_t val;
  } I2CMICR; // 0x01C (see page 1030)
  union {
    struct {
      uint32_t LPBK : 1;       // [0] - I2CLoopback
      uint32_t reserved1 : 3;  // [3:1] - Reserved
      uint32_t MFE : 1;        // [4] - I2CMasterFunctionEnable
      uint32_t SFE : 1;        // [5] - I2CSlaveFunctionEnable
      uint32_t GFE : 1;        // [6] - I2CGlitchFilterEnable
      uint32_t reserved0 : 25; // [31:7] - Reserved
    };
    __RW__ uint32_t val;
  } I2CMCR; // 0x020 (see page 1032)
  union {
    struct {
      uint32_t CNTL : 8;       // [7:0] - I2CMasterCount
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } I2CMCLKOCNT;     // 0x024 (see page 1033)
  uint8_t dummy0[4]; // Reserved
  union {
    struct {
      uint32_t SCL : 1;        // [0] - I2CSCLStatus
      uint32_t SDA : 1;        // [1] - I2CSDAStatus
      uint32_t reserved0 : 30; // [31:2] - Reserved
    };
    __RO__ uint32_t val;
  } I2CMBMON;        // 0x02C (see page 1034)
  uint8_t dummy1[8]; // Reserved
  union {
    struct {
      uint32_t reserved1 : 4;  // [3:0] - Reserved
      uint32_t GFPW : 3;       // [6:4] - I2CGlitchFilterPulseWidth
      uint32_t reserved0 : 25; // [31:7] - Reserved
    };
    __RW__ uint32_t val;
  } I2CMCR2;            // 0x038 (see page 1035)
  uint8_t dummy2[1988]; // Reserved
  union {
    struct {
      uint32_t OAR : 7;        // [6:0] - I2CSlaveOwnAddress
      uint32_t reserved0 : 25; // [31:7] - Reserved
    };
    __RW__ uint32_t val;
  } I2CSOAR; // 0x800 (see page 1036)
  union {
    union {
      struct {
        uint32_t RREQ : 1;       // [0] - ReceiveRequest
        uint32_t TREQ : 1;       // [1] - TransmitRequest
        uint32_t FBR : 1;        // [2] - FirstByteReceived
        uint32_t OAR2SEL : 1;    // [3] - OAR2AddressMatched
        uint32_t reserved0 : 28; // [31:4] - Reserved
      };
      __RO__ uint32_t val;
    } R; // 0x804 (see page 1038)
    union {
      struct {
        uint32_t DA : 1;         // [0] - DeviceActive
        uint32_t reserved0 : 31; // [31:1] - Reserved
      };
      __WO__ uint32_t val;
    } W; // 0x804 (see page 1038)
  } I2CSCSR;
  union {
    struct {
      uint32_t DATA : 8;       // [7:0] - DataforTransfer
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } I2CSDR; // 0x808 (see page 1039)
  union {
    struct {
      uint32_t DATAIM : 1;     // [0] - DataInterruptMask
      uint32_t STARTIM : 1;    // [1] - StartConditionInterruptMask
      uint32_t STOPIM : 1;     // [2] - StopConditionInterruptMask
      uint32_t reserved0 : 29; // [31:3] - Reserved
    };
    __RW__ uint32_t val;
  } I2CSIMR; // 0x80C (see page 1040)
  union {
    struct {
      uint32_t DATARIS : 1;    // [0] - DataRawInterruptStatus
      uint32_t STARTRIS : 1;   // [1] - StartConditionRawInterruptStatus
      uint32_t STOPRIS : 1;    // [2] - StopConditionRawInterruptStatus
      uint32_t reserved0 : 29; // [31:3] - Reserved
    };
    __RO__ uint32_t val;
  } I2CSRIS; // 0x810 (see page 1041)
  union {
    struct {
      uint32_t DATAMIS : 1;    // [0] - DataMaskedInterruptStatus
      uint32_t STARTMIS : 1;   // [1] - StartConditionMaskedInterruptStatus
      uint32_t STOPMIS : 1;    // [2] - StopConditionMaskedInterruptStatus
      uint32_t reserved0 : 29; // [31:3] - Reserved
    };
    __RO__ uint32_t val;
  } I2CSMIS; // 0x814 (see page 1042)
  union {
    struct {
      uint32_t DATAIC : 1;     // [0] - DataInterruptClear
      uint32_t STARTIC : 1;    // [1] - StartConditionInterruptClear
      uint32_t STOPIC : 1;     // [2] - StopConditionInterruptClear
      uint32_t reserved0 : 29; // [31:3] - Reserved
    };
    __WO__ uint32_t val;
  } I2CSICR; // 0x818 (see page 1043)
  union {
    struct {
      uint32_t OAR2 : 7;       // [6:0] - I2CSlaveOwnAddress2
      uint32_t OAR2EN : 1;     // [7] - I2CSlaveOwnAddress2Enable
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __RW__ uint32_t val;
  } I2CSOAR2; // 0x81C (see page 1044)
  union {
    struct {
      uint32_t ACKOEN : 1;     // [0] - I2CSlaveACKOverrideEnable
      uint32_t ACKOVAL : 1;    // [1] - I2CSlaveACKOverrideValue
      uint32_t reserved0 : 30; // [31:2] - Reserved
    };
    __RW__ uint32_t val;
  } I2CSACKCTL;         // 0x820 (see page 1045)
  uint8_t dummy3[1948]; // Reserved
  union {
    struct {
      uint32_t HS : 1;         // [0] - High-SpeedCapable
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RO__ uint32_t val;
  } I2CPP; // 0xFC0 (see page 1046)
  union {
    struct {
      uint32_t HS : 1;         // [0] - High-SpeedCapable
      uint32_t reserved0 : 31; // [31:1] - Reserved
    };
    __RO__ uint32_t val;
  } I2CPC; // 0xFC4 (see page 1047)
} TM4C_I2C_REGS_T;

#endif

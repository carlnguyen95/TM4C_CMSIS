#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
  uint8_t dummy0[8]; // Reserved
  union {
    struct {
      uint32_t
          DISMCYC : 1; // [0] - DisableInterruptsofMultipleCycleInstructions
      uint32_t DISWBUF : 1;    // [1] - DisableWriteBuffer
      uint32_t DISFOLD : 1;    // [2] - DisableITFolding
      uint32_t reserved1 : 5;  // [7:3] - Reserved
      uint32_t DISFPCA : 1;    // [8] - DisableCONTROL.FPCA
      uint32_t DISOOFP : 1;    // [9] - DisableOut-Of-OrderFloatingPoint
      uint32_t reserved0 : 22; // [31:10] - Reserved
    };
    __RW__ uint32_t val;
  } ACTLR;            // 0x008 (see page 158)
  uint8_t dummy12[4]; // Reserved
  struct {
    union {
      struct {
        uint32_t ENABLE : 1;     // [0] - Enable
        uint32_t INTEN : 1;      // [1] - InterruptEnable
        uint32_t CLK_SRC : 1;    // [2] - ClockSource
        uint32_t reserved1 : 13; // [15:3] - Reserved
        uint32_t COUNT : 1;      // [16] - CountFlag
        uint32_t reserved0 : 15; // [31:17] - Reserved
      };
      __RW__ uint32_t val;
    } STCTRL; // 0x010 (see page 139)
    union {
      struct {
        uint32_t RELOAD : 24;   // [23:0] - ReloadValue
        uint32_t reserved0 : 8; // [31:24] - Reserved
      };
      __RW__ uint32_t val;
    } STRELOAD; // 0x014 (see page 140)
    union {
      struct {
        uint32_t CURRENT : 24;  // [23:0] - CurrentValue
        uint32_t reserved0 : 8; // [31:24] - Reserved
      };
      __RW__ uint32_t val;
    } STCURRENT; // 0x018 (see page 141)
  } SYSTICK;
  uint8_t dummy1[228]; // Reserved
  struct {
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptEnable
      };
      __RW__ uint32_t val;
    } EN0; // 0x100 (see page 142)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptEnable
      };
      __RW__ uint32_t val;
    } EN1; // 0x104 (see page 142)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptEnable
      };
      __RW__ uint32_t val;
    } EN2; // 0x108 (see page 142)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptEnable
      };
      __RW__ uint32_t val;
    } EN3; // 0x10C (see page 142)
    union {
      struct {
        uint32_t INT : 11;       // [10:0] - InterruptEnable
        uint32_t reserved0 : 21; // [31:11] - Reserved
      };
      __RW__ uint32_t val;
    } EN4;               // 0x110 (see page 143)
    uint8_t dummy2[108]; // Reserved
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptDisable
      };
      __RW__ uint32_t val;
    } DIS0; // 0x180 (see page 144)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptDisable
      };
      __RW__ uint32_t val;
    } DIS1; // 0x184 (see page 144)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptDisable
      };
      __RW__ uint32_t val;
    } DIS2; // 0x188 (see page 144)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptDisable
      };
      __RW__ uint32_t val;
    } DIS3; // 0x18C (see page 144)
    union {
      struct {
        uint32_t INT : 11;       // [10:0] - InterruptDisable
        uint32_t reserved0 : 21; // [31:11] - Reserved
      };
      __RW__ uint32_t val;
    } DIS4;              // 0x190 (see page 145)
    uint8_t dummy3[108]; // Reserved
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptSetPending
      };
      __RW__ uint32_t val;
    } PEND0; // 0x200 (see page 146)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptSetPending
      };
      __RW__ uint32_t val;
    } PEND1; // 0x204 (see page 146)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptSetPending
      };
      __RW__ uint32_t val;
    } PEND2; // 0x208 (see page 146)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptSetPending
      };
      __RW__ uint32_t val;
    } PEND3; // 0x20C (see page 146)
    union {
      struct {
        uint32_t INT : 11;       // [10:0] - InterruptSetPending
        uint32_t reserved0 : 21; // [31:11] - Reserved
      };
      __RW__ uint32_t val;
    } PEND4;             // 0x210 (see page 147)
    uint8_t dummy4[108]; // Reserved
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptClearPending
      };
      __RW__ uint32_t val;
    } UNPEND0; // 0x280 (see page 148)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptClearPending
      };
      __RW__ uint32_t val;
    } UNPEND1; // 0x284 (see page 148)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptClearPending
      };
      __RW__ uint32_t val;
    } UNPEND2; // 0x288 (see page 148)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptClearPending
      };
      __RW__ uint32_t val;
    } UNPEND3; // 0x28C (see page 148)
    union {
      struct {
        uint32_t INT : 11;       // [10:0] - InterruptClearPending
        uint32_t reserved0 : 21; // [31:11] - Reserved
      };
      __RW__ uint32_t val;
    } UNPEND4;           // 0x290 (see page 149)
    uint8_t dummy5[108]; // Reserved
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptActive
      };
      __RO__ uint32_t val;
    } ACTIVE0; // 0x300 (see page 150)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptActive
      };
      __RO__ uint32_t val;
    } ACTIVE1; // 0x304 (see page 150)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptActive
      };
      __RO__ uint32_t val;
    } ACTIVE2; // 0x308 (see page 150)
    union {
      struct {
        uint32_t INT : 32; // [31:0] - InterruptActive
      };
      __RO__ uint32_t val;
    } ACTIVE3; // 0x30C (see page 150)
    union {
      struct {
        uint32_t INT : 11;       // [10:0] - InterruptActive
        uint32_t reserved0 : 21; // [31:11] - Reserved
      };
      __RO__ uint32_t val;
    } ACTIVE4;           // 0x310 (see page 151)
    uint8_t dummy6[236]; // Reserved
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI0; // 0x400 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI1; // 0x404 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI2; // 0x408 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI3; // 0x40C (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI4; // 0x410 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI5; // 0x414 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI6; // 0x418 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI7; // 0x41C (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI8; // 0x420 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI9; // 0x424 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI10; // 0x428 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI11; // 0x42C (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI12; // 0x430 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI13; // 0x434 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI14; // 0x438 (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI15; // 0x43C (see page 153)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI16; // 0x440 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI17; // 0x444 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI18; // 0x448 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI19; // 0x44C (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI20; // 0x450 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI21; // 0x454 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI22; // 0x458 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI23; // 0x45C (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI24; // 0x460 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI25; // 0x464 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI26; // 0x468 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI27; // 0x46C (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI28; // 0x470 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI29; // 0x474 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI30; // 0x478 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI31; // 0x47C (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI32; // 0x480 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI33; // 0x484 (see page 155)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t INTA : 3;      // [7:5] - InterruptPriorityforInterrupt[4n]
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t INTB : 3;      // [15:13] - InterruptPriorityforInterrupt[4n+1]
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t INTC : 3;      // [23:21] - InterruptPriorityforInterrupt[4n+2]
        uint32_t reserved0 : 5; // [28:24] - Reserved
        uint32_t INTD : 3;      // [31:29] - InterruptPriorityforInterrupt[4n+3]
      };
      __RW__ uint32_t val;
    } PRI34; // 0x488 (see page 155)

  } NVIC;
  uint8_t dummy7[2164]; // Reserved
  struct {
    union {
      struct {
        uint32_t REV : 4;     // [3:0] - RevisionNumber
        uint32_t PARTNO : 12; // [15:4] - PartNumber
        uint32_t CON : 4;     // [19:16] - Constant
        uint32_t VAR : 4;     // [23:20] - VariantNumber
        uint32_t IMP : 8;     // [31:24] - ImplementerCode
      };
      __RO__ uint32_t val;
    } CPUID; // 0xD00 (see page 159)
    union {
      struct {
        uint32_t VECACT : 8;    // [7:0] - InterruptPendingVectorNumber
        uint32_t reserved3 : 3; // [10:8] - Reserved
        uint32_t RETBASE : 1;   // [11] - ReturntoBase
        uint32_t VECPEND : 8;   // [19:12] - InterruptPendingVectorNumber
        uint32_t reserved2 : 2; // [21:20] - Reserved
        uint32_t ISRPEND : 1;   // [22] - InterruptPending
        uint32_t ISRPRE : 1;    // [23] - DebugInterruptHandling
        uint32_t reserved1 : 1; // [24] - Reserved
        uint32_t PENDSTCLR : 1; // [25] - SysTickClearPending
        uint32_t PENDSTSET : 1; // [26] - SysTickSetPending
        uint32_t UNPENDSV : 1;  // [27] - PendSVClearPending
        uint32_t PENDSV : 1;    // [28] - PendSVSetPending
        uint32_t reserved0 : 2; // [30:29] - Reserved
        uint32_t NMISET : 1;    // [31] - NMISetPending
      };
      __RW__ uint32_t val;
    } INTCTRL; // 0xD04 (see page 162)
    union {
      struct {
        uint32_t reserved0 : 10; // [9:0] - Reserved
        uint32_t OFFSET : 22;    // [31:10] - VectorTableOffset
      };
      __RW__ uint32_t val;
    } VTABLE; // 0xD08 (see page 163)
    union {
      struct {
        uint32_t VECTRESET : 1;  // [0] - SystemReset
        uint32_t VECTCLRACT : 1; // [1] - ClearActiveNMI/Fault
        uint32_t SYSRESREQ : 1;  // [2] - SystemResetRequest
        uint32_t reserved1 : 5;  // [7:3] - Reserved
        uint32_t PRIGROUP : 3;   // [10:8] - InterruptPriorityGrouping
        uint32_t reserved0 : 4;  // [14:11] - Reserved
        uint32_t ENDIANESS : 1;  // [15] - DataEndianess
        uint32_t VECTKEY : 16;   // [31:16] - RegisterKey
      };
      __RW__ uint32_t val;
    } APINT; // 0xD0C (see page 165)
    union {
      struct {
        uint32_t reserved2 : 1;  // [0] - Reserved
        uint32_t SLEEPEXIT : 1;  // [1] - SleeponISRExit
        uint32_t SLEEPDEEP : 1;  // [2] - DeepSleepEnable
        uint32_t reserved1 : 1;  // [3] - Reserved
        uint32_t SEVONPEND : 1;  // [4] - WakeUponPending
        uint32_t reserved0 : 27; // [31:5] - Reserved
      };
      __RW__ uint32_t val;
    } SYSCTRL; // 0xD10 (see page 167)
    union {
      struct {
        uint32_t BASETHR : 1;    // [0] - ThreadStateControl
        uint32_t MAINPEND : 1;   // [1] - AllowMainInterruptTrigger
        uint32_t reserved2 : 1;  // [2] - Reserved
        uint32_t UNALIGNED : 1;  // [3] - TraponUnalignedAccess
        uint32_t DIV0 : 1;       // [4] - TraponDivideby0
        uint32_t reserved1 : 3;  // [7:5] - Reserved
        uint32_t BFHFNMIGN : 1;  // [8] - IgnoreBusFaultinNMIandFault
        uint32_t STKALIGN : 1;   // [9] - StackAlignmentonExceptionEntry
        uint32_t reserved0 : 22; // [31:10] - Reserved
      };
      __RW__ uint32_t val;
    } CFGCTRL; // 0xD14 (see page 169)
    union {
      struct {
        uint32_t reserved3 : 5; // [4:0] - Reserved
        uint32_t MEM : 3;       // [7:5] - MemoryManagementFaultPriority
        uint32_t reserved2 : 5; // [12:8] - Reserved
        uint32_t BUS : 3;       // [15:13] - BusFaultPriority
        uint32_t reserved1 : 5; // [20:16] - Reserved
        uint32_t USAGE : 3;     // [23:21] - UsageFaultPriority
        uint32_t reserved0 : 8; // [31:24] - Reserved
      };
      __RW__ uint32_t val;
    } SYSPRI1; // 0xD18 (see page 170)
    union {
      struct {
        uint32_t reserved0 : 29; // [28:0] - Reserved
        uint32_t SVC : 3;        // [31:29] - SVCallPriority
      };
      __RW__ uint32_t val;
    } SYSPRI2; // 0xD1C (see page 171)
    union {
      struct {
        uint32_t reserved2 : 5;  // [4:0] - Reserved
        uint32_t DEBUG : 3;      // [7:5] - DebugPriority
        uint32_t reserved1 : 13; // [20:8] - Reserved
        uint32_t PENDSV : 3;     // [23:21] - PendSVPriority
        uint32_t reserved0 : 5;  // [28:24] - Reserved
        uint32_t TICK : 3;       // [31:29] - SysTickExceptionPriority
      };
      __RW__ uint32_t val;
    } SYSPRI3; // 0xD20 (see page 172)
    union {
      struct {
        uint32_t MEMA : 1;       // [0] - MemoryManagementFaultActive
        uint32_t BUSA : 1;       // [1] - BusFaultActive
        uint32_t reserved3 : 1;  // [2] - Reserved
        uint32_t USGA : 1;       // [3] - UsageFaultActive
        uint32_t reserved2 : 3;  // [6:4] - Reserved
        uint32_t SVCA : 1;       // [7] - SVCCallActive
        uint32_t MON : 1;        // [8] - DebugMonitorActive
        uint32_t reserved1 : 1;  // [9] - Reserved
        uint32_t PNDSV : 1;      // [10] - PendSVExceptionActive
        uint32_t TICK : 1;       // [11] - SysTickExceptionActive
        uint32_t USAGEP : 1;     // [12] - UsageFaultPending
        uint32_t MEMP : 1;       // [13] - MemoryManagementFaultPending
        uint32_t BUSP : 1;       // [14] - BusFaultPending
        uint32_t SVC : 1;        // [15] - SVCCallPending
        uint32_t MEM : 1;        // [16] - MemoryManagementFaultEnable
        uint32_t BUS : 1;        // [17] - BusFaultEnable
        uint32_t USAGE : 1;      // [18] - UsageFaultEnable
        uint32_t reserved0 : 13; // [31:19] - Reserved
      };
      __RW__ uint32_t val;
    } SYSHNDCTRL; // 0xD24 (see page 176)
    union {
      struct {
        uint32_t IERR : 1;      // [0] - InstructionAccessViolation
        uint32_t DERR : 1;      // [1] - DataAccessViolation
        uint32_t reserved4 : 1; // [2] - Reserved
        uint32_t MUSTKE : 1;    // [3] - UnstackAccessViolation
        uint32_t MSTKE : 1;     // [4] - StackAccessViolation
        uint32_t
            MLSPERR : 1; // [5] -
                         // MemoryManagementFaultonFloating-PointLazyStatePreservation
        uint32_t reserved3 : 1; // [6] - Reserved
        uint32_t MMARV : 1;   // [7] - MemoryManagementFaultAddressRegisterValid
        uint32_t IBUS : 1;    // [8] - InstructionBusError
        uint32_t PRECISE : 1; // [9] - PreciseDataBusError
        uint32_t IMPRE : 1;   // [10] - ImpreciseDataBusError
        uint32_t BUSTKE : 1;  // [11] - UnstackBusFault
        uint32_t BSTKE : 1;   // [12] - StackBusFault
        uint32_t
            BLSPERR : 1; // [13] - BusFaultonFloating-PointLazyStatePreservation
        uint32_t reserved2 : 1; // [14] - Reserved
        uint32_t BFARV : 1;     // [15] - BusFaultAddressRegisterValid
        uint32_t UNDEF : 1;     // [16] - UndefinedInstructionUsageFault
        uint32_t INVSTAT : 1;   // [17] - InvalidStateUsageFault
        uint32_t INVPC : 1;     // [18] - InvalidPCLoadUsageFault
        uint32_t NOCP : 1;      // [19] - NoCoprocessorUsageFault
        uint32_t reserved1 : 4; // [23:20] - Reserved
        uint32_t UNALIGN : 1;   // [24] - UnalignedAccessUsageFault
        uint32_t DIV0 : 1;      // [25] - Divide-by-ZeroUsageFault
        uint32_t reserved0 : 6; // [31:26] - Reserved
      };
      __RW__ uint32_t val;
    } FAULTSTAT; // 0xD28 (see page 182)
    union {
      struct {
        uint32_t reserved1 : 1;  // [0] - Reserved
        uint32_t VECT : 1;       // [1] - VectorTableReadFault
        uint32_t reserved0 : 28; // [29:2] - Reserved
        uint32_t FORCED : 1;     // [30] - ForcedHardFault
        uint32_t DBG : 1;        // [31] - DebugEvent
      };
      __RW__ uint32_t val;
    } HFAULTSTAT;      // 0xD2C (see page 183)
    uint8_t dummy9[4]; // Reserved
    union {
      struct {
        uint32_t ADDR : 32; // [31:0] - FaultAddress
      };
      __RW__ uint32_t val;
    } MMADDR; // 0xD34 (see page 184)
    union {
      struct {
        uint32_t ADDR : 32; // [31:0] - FaultAddress
      };
      __RW__ uint32_t val;
    } FAULTADDR; // 0xD38 (see page 185)

  } SCB;
  uint8_t dummy10[76];
  union {
    struct {
      uint32_t reserved1 : 20; // [19:0] - Reserved
      uint32_t CP10 : 2;       // [21:20] - CP10CoprocessorAccessPrivilege
      uint32_t CP11 : 2;       // [23:22] - CP11CoprocessorAccessPrivilege
      uint32_t reserved0 : 8;  // [31:24] - Reserved
    };
    __RW__ uint32_t val;
  } CPAC;            // 0xD88 (see page 195)
  uint8_t dummy8[4]; // Reserved
  struct {
    union {
      struct {
        uint32_t SEPARATE : 1;  // [0] - SeparateorUnifiedMPU
        uint32_t reserved1 : 7; // [7:1] - Reserved
        uint32_t DREGION : 8;   // [15:8] - NumberofDRegions
        uint32_t IREGION : 8;   // [23:16] - NumberofIRegions
        uint32_t reserved0 : 8; // [31:24] - Reserved
      };
      __RO__ uint32_t val;
    } MPUTYPE; // 0xD90 (see page 186)
    union {
      struct {
        uint32_t ENABLE : 1;     // [0] - MPUEnable
        uint32_t HFNMIENA : 1;   // [1] - MPUEnabledDuringFaults
        uint32_t PRIVDEFEN : 1;  // [2] - MPUDefaultRegion
        uint32_t reserved0 : 29; // [31:3] - Reserved
      };
      __RW__ uint32_t val;
    } MPUCTRL; // 0xD94 (see page 188)
    union {
      struct {
        uint32_t NUMBER : 3;     // [2:0] - MPURegiontoAccess
        uint32_t reserved0 : 29; // [31:3] - Reserved
      };
      __RW__ uint32_t val;
    } MPUNUMBER; // 0xD98 (see page 189)
    union {
      struct {
        uint32_t REGION : 3;    // [2:0] - RegionNumber
        uint32_t reserved0 : 1; // [3] - Reserved
        uint32_t VALID : 1;     // [4] - RegionNumberValid
        uint32_t ADDR : 27;     // [31:5] - BaseAddressMask
      };
      __RW__ uint32_t val;
    } MPUBASE; // 0xD9C (see page 191)
    union {
      struct {
        uint32_t ENABLE : 1;    // [0] - RegionEnable
        uint32_t SIZE : 5;      // [5:1] - RegionSizeMask
        uint32_t reserved3 : 2; // [7:6] - Reserved
        uint32_t SRD : 8;       // [15:8] - SubregionDisableBits
        uint32_t B : 1;         // [16] - Bufferable
        uint32_t C : 1;         // [17] - Cacheable
        uint32_t S : 1;         // [18] - Shareable
        uint32_t TEX : 3;       // [21:19] - TypeExtensionMask
        uint32_t reserved2 : 2; // [23:22] - Reserved
        uint32_t AP : 3;        // [26:24] - AccessPrivilege
        uint32_t reserved1 : 1; // [27] - Reserved
        uint32_t XN : 1;        // [28] - InstructionAccessDisable
        uint32_t reserved0 : 3; // [31:29] - Reserved
      };
      __RW__ uint32_t val;
    } MPUATTR; // 0xDA0 (see page 194)
    union {
      struct {
        uint32_t REGION : 3;    // [2:0] - RegionNumber
        uint32_t reserved0 : 1; // [3] - Reserved
        uint32_t VALID : 1;     // [4] - RegionNumberValid
        uint32_t ADDR : 27;     // [31:5] - BaseAddressMask
      };
      __RW__ uint32_t val;
    } MPUBASE1; // 0xDA4 (see page 191)
    union {
      struct {
        uint32_t ENABLE : 1;    // [0] - RegionEnable
        uint32_t SIZE : 5;      // [5:1] - RegionSizeMask
        uint32_t reserved3 : 2; // [7:6] - Reserved
        uint32_t SRD : 8;       // [15:8] - SubregionDisableBits
        uint32_t B : 1;         // [16] - Bufferable
        uint32_t C : 1;         // [17] - Cacheable
        uint32_t S : 1;         // [18] - Shareable
        uint32_t TEX : 3;       // [21:19] - TypeExtensionMask
        uint32_t reserved2 : 2; // [23:22] - Reserved
        uint32_t AP : 3;        // [26:24] - AccessPrivilege
        uint32_t reserved1 : 1; // [27] - Reserved
        uint32_t XN : 1;        // [28] - InstructionAccessDisable
        uint32_t reserved0 : 3; // [31:29] - Reserved
      };
      __RW__ uint32_t val;
    } MPUATTR1; // 0xDA8 (see page 194)
    union {
      struct {
        uint32_t REGION : 3;    // [2:0] - RegionNumber
        uint32_t reserved0 : 1; // [3] - Reserved
        uint32_t VALID : 1;     // [4] - RegionNumberValid
        uint32_t ADDR : 27;     // [31:5] - BaseAddressMask
      };
      __RW__ uint32_t val;
    } MPUBASE2; // 0xDAC (see page 191)
    union {
      struct {
        uint32_t ENABLE : 1;    // [0] - RegionEnable
        uint32_t SIZE : 5;      // [5:1] - RegionSizeMask
        uint32_t reserved3 : 2; // [7:6] - Reserved
        uint32_t SRD : 8;       // [15:8] - SubregionDisableBits
        uint32_t B : 1;         // [16] - Bufferable
        uint32_t C : 1;         // [17] - Cacheable
        uint32_t S : 1;         // [18] - Shareable
        uint32_t TEX : 3;       // [21:19] - TypeExtensionMask
        uint32_t reserved2 : 2; // [23:22] - Reserved
        uint32_t AP : 3;        // [26:24] - AccessPrivilege
        uint32_t reserved1 : 1; // [27] - Reserved
        uint32_t XN : 1;        // [28] - InstructionAccessDisable
        uint32_t reserved0 : 3; // [31:29] - Reserved
      };
      __RW__ uint32_t val;
    } MPUATTR2; // 0xDB0 (see page 194)
    union {
      struct {
        uint32_t REGION : 3;    // [2:0] - RegionNumber
        uint32_t reserved0 : 1; // [3] - Reserved
        uint32_t VALID : 1;     // [4] - RegionNumberValid
        uint32_t ADDR : 27;     // [31:5] - BaseAddressMask
      };
      __RW__ uint32_t val;
    } MPUBASE3; // 0xDB4 (see page 191)
    union {
      struct {
        uint32_t ENABLE : 1;    // [0] - RegionEnable
        uint32_t SIZE : 5;      // [5:1] - RegionSizeMask
        uint32_t reserved3 : 2; // [7:6] - Reserved
        uint32_t SRD : 8;       // [15:8] - SubregionDisableBits
        uint32_t B : 1;         // [16] - Bufferable
        uint32_t C : 1;         // [17] - Cacheable
        uint32_t S : 1;         // [18] - Shareable
        uint32_t TEX : 3;       // [21:19] - TypeExtensionMask
        uint32_t reserved2 : 2; // [23:22] - Reserved
        uint32_t AP : 3;        // [26:24] - AccessPrivilege
        uint32_t reserved1 : 1; // [27] - Reserved
        uint32_t XN : 1;        // [28] - InstructionAccessDisable
        uint32_t reserved0 : 3; // [31:29] - Reserved
      };
      __RW__ uint32_t val;
    } MPUATTR3; // 0xDB8 (see page 194)

  } MPU;
  uint8_t dummy11[324]; // Reserved
  union {
    struct {
      uint32_t INTID : 8;      // [7:0] - InterruptID
      uint32_t reserved0 : 24; // [31:8] - Reserved
    };
    __WO__ uint32_t val;
  } SWTRIG;            // 0xF00 (see page 156)
  uint8_t dummy13[30]; // Reserved
  union {
    struct {
      uint32_t LSPACT : 1;     // [0] - LazyStatePreservationActive
      uint32_t USER : 1;       // [1] - UserPrivilegeLevel
      uint32_t reserved2 : 1;  // [2] - Reserved
      uint32_t THREAD : 1;     // [3] - ThreadMode
      uint32_t HFRDY : 1;      // [4] - HardFaultReady
      uint32_t MMRDY : 1;      // [5] - MemoryManagementFaultReady
      uint32_t BFRDY : 1;      // [6] - BusFaultReady
      uint32_t reserved1 : 1;  // [7] - Reserved
      uint32_t MONRDY : 1;     // [8] - MonitorReady
      uint32_t reserved0 : 21; // [29:9] - Reserved
      uint32_t LSPEN : 1;      // [30] - LazyStatePreservationEnable
      uint32_t ASPEN : 1;      // [31] - AutomaticStatePreservationEnable
    };
    __RW__ uint32_t val;
  } FPCC; // 0xF34 (see page 197)
  union {
    struct {
      uint32_t reserved0 : 3; // [2:0] - Reserved
      uint32_t ADDRESS : 29;  // [31:3] - Address
    };
    __RW__ uint32_t val;
  } FPCA; // 0xF38 (see page 198)
  union {
    struct {
      uint32_t reserved1 : 22; // [21:0] - Reserved
      uint32_t RMODE : 2;      // [23:22] - RMODEBitDefault
      uint32_t FZ : 1;         // [24] - FZBitDefault
      uint32_t DN : 1;         // [25] - DNBitDefault
      uint32_t AHP : 1;        // [26] - AHPBitDefault
      uint32_t reserved0 : 5;  // [31:27] - Reserved
    };
    __RW__ uint32_t val;
  } FPDSC; // 0xF3C (see page 199)
} TM4C_Peripherals_REGS_T;

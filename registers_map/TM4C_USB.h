#include <stdint.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile

#pragma pack(1)
typedef volatile struct {
	union {
		struct {
			uint32_t        FUNCADDR : 7; // [6:0] - FunctionAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBFADDR; // 0x000 (see page 1122)
	union {
		struct {
			uint32_t        PWRDNPHY : 1; // [0] - PowerDownPHY
			uint32_t         SUSPEND : 1; // [1] - SUSPENDMode
			uint32_t          RESUME : 1; // [2] - RESUMESignaling
			uint32_t           RESET : 1; // [3] - RESETSignaling
			uint32_t       reserved0 : 4; // [7:4] - Reserved
		};
		 __RW__ uint8_t val;
	} USBPOWER; // 0x001 (see page 1124)
	union {
		struct {
			uint32_t             EP0 : 1; // [0] - TXandRXEndpoint0Interrupt
			uint32_t             EP1 : 1; // [1] - TXEndpoint1Interrupt
			uint32_t             EP2 : 1; // [2] - TXEndpoint2Interrupt
			uint32_t             EP3 : 1; // [3] - TXEndpoint3Interrupt
			uint32_t             EP4 : 1; // [4] - TXEndpoint4Interrupt
			uint32_t             EP5 : 1; // [5] - TXEndpoint5Interrupt
			uint32_t             EP6 : 1; // [6] - TXEndpoint6Interrupt
			uint32_t             EP7 : 1; // [7] - TXEndpoint7Interrupt
			uint32_t       reserved0 : 8; // [15:8] - Reserved
		};
		 __RO__ uint16_t val;
	} USBTXIS; // 0x002 (see page 1127)
	union {
		struct {
			uint32_t       reserved1 : 1; // [0] - Reserved
			uint32_t             EP1 : 1; // [1] - RXEndpoint1Interrupt
			uint32_t             EP2 : 1; // [2] - RXEndpoint2Interrupt
			uint32_t             EP3 : 1; // [3] - RXEndpoint3Interrupt
			uint32_t             EP4 : 1; // [4] - RXEndpoint4Interrupt
			uint32_t             EP5 : 1; // [5] - RXEndpoint5Interrupt
			uint32_t             EP6 : 1; // [6] - RXEndpoint6Interrupt
			uint32_t             EP7 : 1; // [7] - RXEndpoint7Interrupt
			uint32_t       reserved0 : 8; // [15:8] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXIS; // 0x004 (see page 1128)
	union {
		struct {
			uint32_t             EP0 : 1; // [0] - TXandRXEndpoint0InterruptEnable
			uint32_t             EP1 : 1; // [1] - TXEndpoint1InterruptEnable
			uint32_t             EP2 : 1; // [2] - TXEndpoint2InterruptEnable
			uint32_t             EP3 : 1; // [3] - TXEndpoint3InterruptEnable
			uint32_t             EP4 : 1; // [4] - TXEndpoint4InterruptEnable
			uint32_t             EP5 : 1; // [5] - TXEndpoint5InterruptEnable
			uint32_t             EP6 : 1; // [6] - TXEndpoint6InterruptEnable
			uint32_t             EP7 : 1; // [7] - TXEndpoint7InterruptEnable
			uint32_t       reserved0 : 8; // [15:8] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXIE; // 0x006 (see page 1130)
	union {
		struct {
			uint32_t       reserved1 : 1; // [0] - Reserved
			uint32_t             EP1 : 1; // [1] - RXEndpoint1InterruptEnable
			uint32_t             EP2 : 1; // [2] - RXEndpoint2InterruptEnable
			uint32_t             EP3 : 1; // [3] - RXEndpoint3InterruptEnable
			uint32_t             EP4 : 1; // [4] - RXEndpoint4InterruptEnable
			uint32_t             EP5 : 1; // [5] - RXEndpoint5InterruptEnable
			uint32_t             EP6 : 1; // [6] - RXEndpoint6InterruptEnable
			uint32_t             EP7 : 1; // [7] - RXEndpoint7InterruptEnable
			uint32_t       reserved0 : 8; // [15:8] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXIE; // 0x008 (see page 1131)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t          RESUME : 1; // [1] - RESUMESignalingDetected
			uint32_t          BABBLE : 1; // [2] - BabbleDetected
			uint32_t             SOF : 1; // [3] - StartofFrame
			uint32_t            CONN : 1; // [4] - SessionConnect
			uint32_t          DISCON : 1; // [5] - SessionDisconnect
			uint32_t          SESREQ : 1; // [6] - SESSIONREQUEST
			uint32_t         VBUSERR : 1; // [7] - VBUSError
		};
		 __RO__ uint8_t val;
	} USBIS; // 0x00A (see page 1133)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t          RESUME : 1; // [1] - EnableRESUMEInterrupt
			uint32_t          BABBLE : 1; // [2] - EnableBabbleInterrupt
			uint32_t             SOF : 1; // [3] - EnableStart-of-FrameInterrupt
			uint32_t            CONN : 1; // [4] - EnableConnectInterrupt
			uint32_t          DISCON : 1; // [5] - EnableDisconnectInterrupt
			uint32_t          SESREQ : 1; // [6] - EnableSessionRequest
			uint32_t         VBUSERR : 1; // [7] - EnableVBUSErrorInterrupt
		};
		 __RW__ uint8_t val;
	} USBIE; // 0x00B (see page 1136)
	union {
		struct {
			uint32_t           FRAME : 11; // [10:0] - FrameNumber
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RO__ uint16_t val;
	} USBFRAME; // 0x00C (see page 1138)
	union {
		struct {
			uint32_t       reserved0 : 5; // [4:0] - Reserved
			uint32_t         FORCEFS : 1; // [5] - ForceFull-SpeedMode
			uint32_t         FIFOACC : 1; // [6] - FIFOAccess
			uint32_t          FORCEH : 1; // [7] - ForceHostMode
		};
		 __RW__ uint8_t val;
	} USBEPIDX; // 0x00E (see page 1141)
	union {
		struct {
			uint32_t       reserved0 : 5; // [4:0] - Reserved
			uint32_t         FORCEFS : 1; // [5] - ForceFull-SpeedMode
			uint32_t         FIFOACC : 1; // [6] - FIFOAccess
			uint32_t          FORCEH : 1; // [7] - ForceHostMode
		};
		 __RW__ uint8_t val;
	} USBTEST; // 0x00F (see page 1141)
		uint8_t           dummy0[16];   //Reserved
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO0; // 0x020 (see page 1142)
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO1; // 0x024 (see page 1142)
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO2; // 0x028 (see page 1142)
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO3; // 0x02C (see page 1142)
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO4; // 0x030 (see page 1142)
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO5; // 0x034 (see page 1142)
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO6; // 0x038 (see page 1142)
	union {
		struct {
			uint32_t          EPDATA : 32; // [31:0] - EndpointData
		};
		 __RW__ uint32_t val;
	} USBFIFO7; // 0x03C (see page 1142)
		uint8_t           dummy1[32];   //Reserved
	union {
		struct {
			uint32_t         SESSION : 1; // [0] - SessionStart/End
			uint32_t         HOSTREQ : 1; // [1] - HostRequest
			uint32_t            HOST : 1; // [2] - HostMode
			uint32_t            VBUS : 2; // [4:3] - VBUSLevel
			uint32_t           LSDEV : 1; // [5] - Low-SpeedDeviceDetected
			uint32_t           FSDEV : 1; // [6] - Full-SpeedDeviceDetected
			uint32_t             DEV : 1; // [7] - DeviceMode
		};
		 __RW__ uint8_t val;
	} USBDEVCTL; // 0x060 (see page 1144)
		uint8_t            dummy2[1];   //Reserved
	union {
		struct {
			uint32_t            SIZE : 4; // [3:0] - MaxPacketSize
			uint32_t             DPB : 1; // [4] - DoublePacketBufferSupport
			uint32_t       reserved0 : 3; // [7:5] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFIFOSZ; // 0x062 (see page 1145)
	union {
		struct {
			uint32_t            SIZE : 4; // [3:0] - MaxPacketSize
			uint32_t             DPB : 1; // [4] - DoublePacketBufferSupport
			uint32_t       reserved0 : 3; // [7:5] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFIFOSZ; // 0x063 (see page 1145)
	union {
		struct {
			uint32_t            ADDR : 9; // [8:0] - Transmit/ReceiveStartAddress
			uint32_t       reserved0 : 7; // [15:9] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXFIFOADD; // 0x064 (see page 1146)
	union {
		struct {
			uint32_t            ADDR : 9; // [8:0] - Transmit/ReceiveStartAddress
			uint32_t       reserved0 : 7; // [15:9] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXFIFOADD; // 0x066 (see page 1146)
		uint8_t           dummy3[18];   //Reserved
	union {
		struct {
			uint32_t            WTID : 4; // [3:0] - WaitID
			uint32_t           WTCON : 4; // [7:4] - ConnectWait
		};
		 __RW__ uint8_t val;
	} USBCONTIM; // 0x07A (see page 1147)
	union {
		struct {
			uint32_t           VPLEN : 8; // [7:0] - VBUSPulseLength
		};
		 __RW__ uint8_t val;
	} USBVPLEN; // 0x07B (see page 1148)
		uint8_t            dummy4[1];   //Reserved
	union {
		struct {
			uint32_t          FSEOFG : 8; // [7:0] - Full-SpeedEnd-of-FrameGap
		};
		 __RW__ uint8_t val;
	} USBFSEOF; // 0x07D (see page 1149)
	union {
		struct {
			uint32_t          LSEOFG : 8; // [7:0] - Low-SpeedEnd-of-FrameGap
		};
		 __RW__ uint8_t val;
	} USBLSEOF; // 0x07E (see page 1150)
		uint8_t            dummy5[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR0; // 0x080 (see page 1151)
		uint8_t            dummy6[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR0; // 0x082 (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT0; // 0x083 (see page 1153)
		uint8_t            dummy7[4];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR1; // 0x088 (see page 1151)
		uint8_t            dummy8[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR1; // 0x08A (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT1; // 0x08B (see page 1153)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFUNCADDR1; // 0x08C (see page 1154)
		uint8_t            dummy9[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBADDR1; // 0x08E (see page 1155)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBPORT1; // 0x08F (see page 1156)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR2; // 0x090 (see page 1151)
		uint8_t           dummy10[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR2; // 0x092 (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT2; // 0x093 (see page 1153)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFUNCADDR2; // 0x094 (see page 1154)
		uint8_t           dummy11[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBADDR2; // 0x096 (see page 1155)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBPORT2; // 0x097 (see page 1156)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR3; // 0x098 (see page 1151)
		uint8_t           dummy12[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR3; // 0x09A (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT3; // 0x09B (see page 1153)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFUNCADDR3; // 0x09C (see page 1154)
		uint8_t           dummy13[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBADDR3; // 0x09E (see page 1155)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBPORT3; // 0x09F (see page 1156)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR4; // 0x0A0 (see page 1151)
		uint8_t           dummy14[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR4; // 0x0A2 (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT4; // 0x0A3 (see page 1153)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFUNCADDR4; // 0x0A4 (see page 1154)
		uint8_t           dummy15[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBADDR4; // 0x0A6 (see page 1155)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBPORT4; // 0x0A7 (see page 1156)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR5; // 0x0A8 (see page 1151)
		uint8_t           dummy16[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR5; // 0x0AA (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT5; // 0x0AB (see page 1153)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFUNCADDR5; // 0x0AC (see page 1154)
		uint8_t           dummy17[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBADDR5; // 0x0AE (see page 1155)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBPORT5; // 0x0AF (see page 1156)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR6; // 0x0B0 (see page 1151)
		uint8_t           dummy18[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR6; // 0x0B2 (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT6; // 0x0B3 (see page 1153)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFUNCADDR6; // 0x0B4 (see page 1154)
		uint8_t           dummy19[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBADDR6; // 0x0B6 (see page 1155)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBPORT6; // 0x0B7 (see page 1156)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXFUNCADDR7; // 0x0B8 (see page 1151)
		uint8_t           dummy20[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBADDR7; // 0x0BA (see page 1152)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBTXHUBPORT7; // 0x0BB (see page 1153)
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - DeviceAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXFUNCADDR7; // 0x0BC (see page 1154)
		uint8_t           dummy21[1];   //Reserved
	union {
		struct {
			uint32_t            ADDR : 7; // [6:0] - HubAddress
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBADDR7; // 0x0BE (see page 1155)
	union {
		struct {
			uint32_t            PORT : 7; // [6:0] - HubPort
			uint32_t       reserved0 : 1; // [7] - Reserved
		};
		 __RW__ uint8_t val;
	} USBRXHUBPORT7; // 0x0BF (see page 1156)
		uint8_t          dummy22[66];   //Reserved
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t           TXRDY : 1; // [1] - TransmitPacketReady
			uint32_t         STALLED : 1; // [2] - EndpointStalled
			uint32_t           SETUP : 1; // [3] - SetupPacket
			uint32_t           ERROR : 1; // [4] - Error
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t          STATUS : 1; // [6] - STATUSPacket
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __W__ uint8_t val;
	} USBCSRL0; // 0x102 (see page 1159)
	union {
		struct {
			uint32_t           FLUSH : 1; // [0] - FlushFIFO
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t       reserved0 : 5; // [7:3] - Reserved
		};
		 __W__ uint8_t val;
	} USBCSRH0; // 0x103 (see page 1163)
		uint8_t           dummy23[4];   //Reserved
	union {
		struct {
			uint32_t       reserved0 : 6; // [5:0] - Reserved
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RO__ uint8_t val;
	} USBCOUNT0; // 0x108 (see page 1165)
		uint8_t           dummy24[1];   //Reserved
	union {
		struct {
			uint32_t       reserved0 : 6; // [5:0] - Reserved
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTYPE0; // 0x10A (see page 1165)
	union {
		struct {
			uint32_t          NAKLMT : 5; // [4:0] - EP0NAKLimit
			uint32_t       reserved0 : 3; // [7:5] - Reserved
		};
		 __RW__ uint8_t val;
	} USBNAKLMT; // 0x10B (see page 1166)
		uint8_t           dummy25[4];   //Reserved
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXMAXP1; // 0x110 (see page 1157)
	union {
		struct {
			uint32_t           TXRDY : 1; // [0] - TransmitPacketReady
			uint32_t          FIFONE : 1; // [1] - FIFONotEmpty
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [3] - FlushFIFO
			uint32_t           SETUP : 1; // [4] - SetupPacket
			uint32_t         STALLED : 1; // [5] - EndpointStalled
			uint32_t           CLRDT : 1; // [6] - ClearDataToggle
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __RW__ uint8_t val;
	} USBTXCSRL1; // 0x112 (see page 1169)
	union {
		struct {
			uint32_t              DT : 1; // [0] - DataToggle
			uint32_t            DTWE : 1; // [1] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [2] - DMARequestMode
			uint32_t             FDT : 1; // [3] - ForceDataToggle
			uint32_t           DMAEN : 1; // [4] - DMARequestEnable
			uint32_t            MODE : 1; // [5] - Mode
			uint32_t       reserved0 : 1; // [6] - Reserved
			uint32_t         AUTOSET : 1; // [7] - AutoSet
		};
		 __RW__ uint8_t val;
	} USBTXCSRH1; // 0x113 (see page 1173)
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXMAXP1; // 0x114 (see page 1175)
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t            FULL : 1; // [1] - FIFOFull
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [4] - FlushFIFO
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t         STALLED : 1; // [6] - EndpointStalled
			uint32_t           CLRDT : 1; // [7] - ClearDataToggle
		};
		 __RW__ uint8_t val;
	} USBRXCSRL1; // 0x116 (see page 1178)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [3] - DMARequestMode
			uint32_t          PIDERR : 1; // [4] - PIDError
			uint32_t           DMAEN : 1; // [5] - DMARequestEnable
			uint32_t          AUTORQ : 1; // [6] - AutoRequest
			uint32_t          AUTOCL : 1; // [7] - AutoClear
		};
		 __RW__ uint8_t val;
	} USBRXCSRH1; // 0x117 (see page 1183)
	union {
		struct {
			uint32_t           COUNT : 13; // [12:0] - ReceivePacketCount
			uint32_t       reserved0 : 3; // [15:13] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXCOUNT1; // 0x118 (see page 1185)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXTYPE1; // 0x11A (see page 1187)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXINTERVAL1; // 0x11B (see page 1190)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBRXTYPE1; // 0x11C (see page 1190)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRXINTERVAL1; // 0x11D (see page 1192)
		uint8_t           dummy26[2];   //Reserved
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXMAXP2; // 0x120 (see page 1157)
	union {
		struct {
			uint32_t           TXRDY : 1; // [0] - TransmitPacketReady
			uint32_t          FIFONE : 1; // [1] - FIFONotEmpty
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [3] - FlushFIFO
			uint32_t           SETUP : 1; // [4] - SetupPacket
			uint32_t         STALLED : 1; // [5] - EndpointStalled
			uint32_t           CLRDT : 1; // [6] - ClearDataToggle
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __RW__ uint8_t val;
	} USBTXCSRL2; // 0x122 (see page 1169)
	union {
		struct {
			uint32_t              DT : 1; // [0] - DataToggle
			uint32_t            DTWE : 1; // [1] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [2] - DMARequestMode
			uint32_t             FDT : 1; // [3] - ForceDataToggle
			uint32_t           DMAEN : 1; // [4] - DMARequestEnable
			uint32_t            MODE : 1; // [5] - Mode
			uint32_t       reserved0 : 1; // [6] - Reserved
			uint32_t         AUTOSET : 1; // [7] - AutoSet
		};
		 __RW__ uint8_t val;
	} USBTXCSRH2; // 0x123 (see page 1173)
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXMAXP2; // 0x124 (see page 1175)
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t            FULL : 1; // [1] - FIFOFull
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [4] - FlushFIFO
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t         STALLED : 1; // [6] - EndpointStalled
			uint32_t           CLRDT : 1; // [7] - ClearDataToggle
		};
		 __RW__ uint8_t val;
	} USBRXCSRL2; // 0x126 (see page 1178)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [3] - DMARequestMode
			uint32_t          PIDERR : 1; // [4] - PIDError
			uint32_t           DMAEN : 1; // [5] - DMARequestEnable
			uint32_t          AUTORQ : 1; // [6] - AutoRequest
			uint32_t          AUTOCL : 1; // [7] - AutoClear
		};
		 __RW__ uint8_t val;
	} USBRXCSRH2; // 0x127 (see page 1183)
	union {
		struct {
			uint32_t           COUNT : 13; // [12:0] - ReceivePacketCount
			uint32_t       reserved0 : 3; // [15:13] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXCOUNT2; // 0x128 (see page 1185)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXTYPE2; // 0x12A (see page 1187)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXINTERVAL2; // 0x12B (see page 1190)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBRXTYPE2; // 0x12C (see page 1190)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRXINTERVAL2; // 0x12D (see page 1192)
		uint8_t           dummy27[2];   //Reserved
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXMAXP3; // 0x130 (see page 1157)
	union {
		struct {
			uint32_t           TXRDY : 1; // [0] - TransmitPacketReady
			uint32_t          FIFONE : 1; // [1] - FIFONotEmpty
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [3] - FlushFIFO
			uint32_t           SETUP : 1; // [4] - SetupPacket
			uint32_t         STALLED : 1; // [5] - EndpointStalled
			uint32_t           CLRDT : 1; // [6] - ClearDataToggle
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __RW__ uint8_t val;
	} USBTXCSRL3; // 0x132 (see page 1169)
	union {
		struct {
			uint32_t              DT : 1; // [0] - DataToggle
			uint32_t            DTWE : 1; // [1] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [2] - DMARequestMode
			uint32_t             FDT : 1; // [3] - ForceDataToggle
			uint32_t           DMAEN : 1; // [4] - DMARequestEnable
			uint32_t            MODE : 1; // [5] - Mode
			uint32_t       reserved0 : 1; // [6] - Reserved
			uint32_t         AUTOSET : 1; // [7] - AutoSet
		};
		 __RW__ uint8_t val;
	} USBTXCSRH3; // 0x133 (see page 1173)
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXMAXP3; // 0x134 (see page 1175)
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t            FULL : 1; // [1] - FIFOFull
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [4] - FlushFIFO
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t         STALLED : 1; // [6] - EndpointStalled
			uint32_t           CLRDT : 1; // [7] - ClearDataToggle
		};
		 __RW__ uint8_t val;
	} USBRXCSRL3; // 0x136 (see page 1178)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [3] - DMARequestMode
			uint32_t          PIDERR : 1; // [4] - PIDError
			uint32_t           DMAEN : 1; // [5] - DMARequestEnable
			uint32_t          AUTORQ : 1; // [6] - AutoRequest
			uint32_t          AUTOCL : 1; // [7] - AutoClear
		};
		 __RW__ uint8_t val;
	} USBRXCSRH3; // 0x137 (see page 1183)
	union {
		struct {
			uint32_t           COUNT : 13; // [12:0] - ReceivePacketCount
			uint32_t       reserved0 : 3; // [15:13] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXCOUNT3; // 0x138 (see page 1185)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXTYPE3; // 0x13A (see page 1187)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXINTERVAL3; // 0x13B (see page 1190)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBRXTYPE3; // 0x13C (see page 1190)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRXINTERVAL3; // 0x13D (see page 1192)
		uint8_t           dummy28[2];   //Reserved
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXMAXP4; // 0x140 (see page 1157)
	union {
		struct {
			uint32_t           TXRDY : 1; // [0] - TransmitPacketReady
			uint32_t          FIFONE : 1; // [1] - FIFONotEmpty
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [3] - FlushFIFO
			uint32_t           SETUP : 1; // [4] - SetupPacket
			uint32_t         STALLED : 1; // [5] - EndpointStalled
			uint32_t           CLRDT : 1; // [6] - ClearDataToggle
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __RW__ uint8_t val;
	} USBTXCSRL4; // 0x142 (see page 1169)
	union {
		struct {
			uint32_t              DT : 1; // [0] - DataToggle
			uint32_t            DTWE : 1; // [1] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [2] - DMARequestMode
			uint32_t             FDT : 1; // [3] - ForceDataToggle
			uint32_t           DMAEN : 1; // [4] - DMARequestEnable
			uint32_t            MODE : 1; // [5] - Mode
			uint32_t       reserved0 : 1; // [6] - Reserved
			uint32_t         AUTOSET : 1; // [7] - AutoSet
		};
		 __RW__ uint8_t val;
	} USBTXCSRH4; // 0x143 (see page 1173)
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXMAXP4; // 0x144 (see page 1175)
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t            FULL : 1; // [1] - FIFOFull
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [4] - FlushFIFO
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t         STALLED : 1; // [6] - EndpointStalled
			uint32_t           CLRDT : 1; // [7] - ClearDataToggle
		};
		 __RW__ uint8_t val;
	} USBRXCSRL4; // 0x146 (see page 1178)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [3] - DMARequestMode
			uint32_t          PIDERR : 1; // [4] - PIDError
			uint32_t           DMAEN : 1; // [5] - DMARequestEnable
			uint32_t          AUTORQ : 1; // [6] - AutoRequest
			uint32_t          AUTOCL : 1; // [7] - AutoClear
		};
		 __RW__ uint8_t val;
	} USBRXCSRH4; // 0x147 (see page 1183)
	union {
		struct {
			uint32_t           COUNT : 13; // [12:0] - ReceivePacketCount
			uint32_t       reserved0 : 3; // [15:13] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXCOUNT4; // 0x148 (see page 1185)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXTYPE4; // 0x14A (see page 1187)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXINTERVAL4; // 0x14B (see page 1190)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBRXTYPE4; // 0x14C (see page 1190)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRXINTERVAL4; // 0x14D (see page 1192)
		uint8_t           dummy29[2];   //Reserved
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXMAXP5; // 0x150 (see page 1157)
	union {
		struct {
			uint32_t           TXRDY : 1; // [0] - TransmitPacketReady
			uint32_t          FIFONE : 1; // [1] - FIFONotEmpty
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [3] - FlushFIFO
			uint32_t           SETUP : 1; // [4] - SetupPacket
			uint32_t         STALLED : 1; // [5] - EndpointStalled
			uint32_t           CLRDT : 1; // [6] - ClearDataToggle
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __RW__ uint8_t val;
	} USBTXCSRL5; // 0x152 (see page 1169)
	union {
		struct {
			uint32_t              DT : 1; // [0] - DataToggle
			uint32_t            DTWE : 1; // [1] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [2] - DMARequestMode
			uint32_t             FDT : 1; // [3] - ForceDataToggle
			uint32_t           DMAEN : 1; // [4] - DMARequestEnable
			uint32_t            MODE : 1; // [5] - Mode
			uint32_t       reserved0 : 1; // [6] - Reserved
			uint32_t         AUTOSET : 1; // [7] - AutoSet
		};
		 __RW__ uint8_t val;
	} USBTXCSRH5; // 0x153 (see page 1173)
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXMAXP5; // 0x154 (see page 1175)
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t            FULL : 1; // [1] - FIFOFull
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [4] - FlushFIFO
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t         STALLED : 1; // [6] - EndpointStalled
			uint32_t           CLRDT : 1; // [7] - ClearDataToggle
		};
		 __RW__ uint8_t val;
	} USBRXCSRL5; // 0x156 (see page 1178)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [3] - DMARequestMode
			uint32_t          PIDERR : 1; // [4] - PIDError
			uint32_t           DMAEN : 1; // [5] - DMARequestEnable
			uint32_t          AUTORQ : 1; // [6] - AutoRequest
			uint32_t          AUTOCL : 1; // [7] - AutoClear
		};
		 __RW__ uint8_t val;
	} USBRXCSRH5; // 0x157 (see page 1183)
	union {
		struct {
			uint32_t           COUNT : 13; // [12:0] - ReceivePacketCount
			uint32_t       reserved0 : 3; // [15:13] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXCOUNT5; // 0x158 (see page 1185)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXTYPE5; // 0x15A (see page 1187)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXINTERVAL5; // 0x15B (see page 1190)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBRXTYPE5; // 0x15C (see page 1190)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRXINTERVAL5; // 0x15D (see page 1192)
		uint8_t           dummy30[2];   //Reserved
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXMAXP6; // 0x160 (see page 1157)
	union {
		struct {
			uint32_t           TXRDY : 1; // [0] - TransmitPacketReady
			uint32_t          FIFONE : 1; // [1] - FIFONotEmpty
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [3] - FlushFIFO
			uint32_t           SETUP : 1; // [4] - SetupPacket
			uint32_t         STALLED : 1; // [5] - EndpointStalled
			uint32_t           CLRDT : 1; // [6] - ClearDataToggle
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __RW__ uint8_t val;
	} USBTXCSRL6; // 0x162 (see page 1169)
	union {
		struct {
			uint32_t              DT : 1; // [0] - DataToggle
			uint32_t            DTWE : 1; // [1] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [2] - DMARequestMode
			uint32_t             FDT : 1; // [3] - ForceDataToggle
			uint32_t           DMAEN : 1; // [4] - DMARequestEnable
			uint32_t            MODE : 1; // [5] - Mode
			uint32_t       reserved0 : 1; // [6] - Reserved
			uint32_t         AUTOSET : 1; // [7] - AutoSet
		};
		 __RW__ uint8_t val;
	} USBTXCSRH6; // 0x163 (see page 1173)
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXMAXP6; // 0x164 (see page 1175)
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t            FULL : 1; // [1] - FIFOFull
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [4] - FlushFIFO
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t         STALLED : 1; // [6] - EndpointStalled
			uint32_t           CLRDT : 1; // [7] - ClearDataToggle
		};
		 __RW__ uint8_t val;
	} USBRXCSRL6; // 0x166 (see page 1178)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [3] - DMARequestMode
			uint32_t          PIDERR : 1; // [4] - PIDError
			uint32_t           DMAEN : 1; // [5] - DMARequestEnable
			uint32_t          AUTORQ : 1; // [6] - AutoRequest
			uint32_t          AUTOCL : 1; // [7] - AutoClear
		};
		 __RW__ uint8_t val;
	} USBRXCSRH6; // 0x167 (see page 1183)
	union {
		struct {
			uint32_t           COUNT : 13; // [12:0] - ReceivePacketCount
			uint32_t       reserved0 : 3; // [15:13] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXCOUNT6; // 0x168 (see page 1185)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXTYPE6; // 0x16A (see page 1187)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXINTERVAL6; // 0x16B (see page 1190)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBRXTYPE6; // 0x16C (see page 1190)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRXINTERVAL6; // 0x16D (see page 1192)
		uint8_t           dummy31[2];   //Reserved
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXMAXP7; // 0x170 (see page 1157)
	union {
		struct {
			uint32_t           TXRDY : 1; // [0] - TransmitPacketReady
			uint32_t          FIFONE : 1; // [1] - FIFONotEmpty
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [3] - FlushFIFO
			uint32_t           SETUP : 1; // [4] - SetupPacket
			uint32_t         STALLED : 1; // [5] - EndpointStalled
			uint32_t           CLRDT : 1; // [6] - ClearDataToggle
			uint32_t           NAKTO : 1; // [7] - NAKTimeout
		};
		 __RW__ uint8_t val;
	} USBTXCSRL7; // 0x172 (see page 1169)
	union {
		struct {
			uint32_t              DT : 1; // [0] - DataToggle
			uint32_t            DTWE : 1; // [1] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [2] - DMARequestMode
			uint32_t             FDT : 1; // [3] - ForceDataToggle
			uint32_t           DMAEN : 1; // [4] - DMARequestEnable
			uint32_t            MODE : 1; // [5] - Mode
			uint32_t       reserved0 : 1; // [6] - Reserved
			uint32_t         AUTOSET : 1; // [7] - AutoSet
		};
		 __RW__ uint8_t val;
	} USBTXCSRH7; // 0x173 (see page 1173)
	union {
		struct {
			uint32_t         MAXLOAD : 11; // [10:0] - MaximumPayload
			uint32_t       reserved0 : 5; // [15:11] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXMAXP7; // 0x174 (see page 1175)
	union {
		struct {
			uint32_t           RXRDY : 1; // [0] - ReceivePacketReady
			uint32_t            FULL : 1; // [1] - FIFOFull
			uint32_t           ERROR : 1; // [2] - Error
			uint32_t           FLUSH : 1; // [4] - FlushFIFO
			uint32_t          REQPKT : 1; // [5] - RequestPacket
			uint32_t         STALLED : 1; // [6] - EndpointStalled
			uint32_t           CLRDT : 1; // [7] - ClearDataToggle
		};
		 __RW__ uint8_t val;
	} USBRXCSRL7; // 0x176 (see page 1178)
	union {
		struct {
			uint32_t       reserved0 : 1; // [0] - Reserved
			uint32_t              DT : 1; // [1] - DataToggle
			uint32_t            DTWE : 1; // [2] - DataToggleWriteEnable
			uint32_t          DMAMOD : 1; // [3] - DMARequestMode
			uint32_t          PIDERR : 1; // [4] - PIDError
			uint32_t           DMAEN : 1; // [5] - DMARequestEnable
			uint32_t          AUTORQ : 1; // [6] - AutoRequest
			uint32_t          AUTOCL : 1; // [7] - AutoClear
		};
		 __RW__ uint8_t val;
	} USBRXCSRH7; // 0x177 (see page 1183)
	union {
		struct {
			uint32_t           COUNT : 13; // [12:0] - ReceivePacketCount
			uint32_t       reserved0 : 3; // [15:13] - Reserved
		};
		 __RO__ uint16_t val;
	} USBRXCOUNT7; // 0x178 (see page 1185)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXTYPE7; // 0x17A (see page 1187)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBTXINTERVAL7; // 0x17B (see page 1190)
	union {
		struct {
			uint32_t             TEP : 4; // [3:0] - TargetEndpointNumber
			uint32_t           PROTO : 2; // [5:4] - Protocol
			uint32_t           SPEED : 2; // [7:6] - OperatingSpeed
		};
		 __RW__ uint8_t val;
	} USBRXTYPE7; // 0x17C (see page 1190)
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRXINTERVAL7; // 0x17D (see page 1192)
		uint8_t         dummy32[390];   //Reserved
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRQPKTCOUNT1; // 0x304 (see page 1192)
		uint8_t           dummy33[2];   //Reserved
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRQPKTCOUNT2; // 0x308 (see page 1192)
		uint8_t           dummy34[2];   //Reserved
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRQPKTCOUNT3; // 0x30C (see page 1192)
		uint8_t           dummy35[2];   //Reserved
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRQPKTCOUNT4; // 0x310 (see page 1192)
		uint8_t           dummy36[2];   //Reserved
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRQPKTCOUNT5; // 0x314 (see page 1192)
		uint8_t           dummy37[2];   //Reserved
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRQPKTCOUNT6; // 0x318 (see page 1192)
		uint8_t           dummy38[2];   //Reserved
	union {
		struct {
			uint32_t           COUNT : 16; // [15:0] - BlockTransferPacketCount
		};
		 __RW__ uint16_t val;
	} USBRQPKTCOUNT7; // 0x31C (see page 1192)
		uint8_t          dummy39[34];   //Reserved
	union {
		struct {
			uint32_t       reserved1 : 1; // [0] - Reserved
			uint32_t             EP1 : 1; // [1] - EP1RXDouble-PacketBufferDisable
			uint32_t             EP2 : 1; // [2] - EP2RXDouble-PacketBufferDisable
			uint32_t             EP3 : 1; // [3] - EP3RXDouble-PacketBufferDisable
			uint32_t             EP4 : 1; // [4] - EP4RXDouble-PacketBufferDisable
			uint32_t             EP5 : 1; // [5] - EP5RXDouble-PacketBufferDisable
			uint32_t             EP6 : 1; // [6] - EP6RXDouble-PacketBufferDisable
			uint32_t             EP7 : 1; // [7] - EP7RXDouble-PacketBufferDisable
			uint32_t       reserved0 : 8; // [15:8] - Reserved
		};
		 __RW__ uint16_t val;
	} USBRXDPKTBUFDIS; // 0x340 (see page 1193)
	union {
		struct {
			uint32_t       reserved1 : 1; // [0] - Reserved
			uint32_t             EP1 : 1; // [1] - EP1TXDouble-PacketBufferDisable
			uint32_t             EP2 : 1; // [2] - EP2TXDouble-PacketBufferDisable
			uint32_t             EP3 : 1; // [3] - EP3TXDouble-PacketBufferDisable
			uint32_t             EP4 : 1; // [4] - EP4TXDouble-PacketBufferDisable
			uint32_t             EP5 : 1; // [5] - EP5TXDouble-PacketBufferDisable
			uint32_t             EP6 : 1; // [6] - EP6TXDouble-PacketBufferDisable
			uint32_t             EP7 : 1; // [7] - EP7TXDouble-PacketBufferDisable
			uint32_t       reserved0 : 8; // [15:8] - Reserved
		};
		 __RW__ uint16_t val;
	} USBTXDPKTBUFDIS; // 0x342 (see page 1194)
		uint8_t         dummy40[188];   //Reserved
	union {
		struct {
			uint32_t            EPEN : 2; // [1:0] - ExternalPowerSupplyEnableConfiguration
			uint32_t          EPENDE : 1; // [2] - EPENDriveEnable
			uint32_t       reserved2 : 1; // [3] - Reserved
			uint32_t          PFLTEN : 1; // [4] - PowerFaultInputEnable
			uint32_t         PFLTSEN : 1; // [5] - PowerFaultSense
			uint32_t         PFLTAEN : 1; // [6] - PowerFaultActionEnable
			uint32_t       reserved1 : 1; // [7] - Reserved
			uint32_t         PFLTACT : 2; // [9:8] - PowerFaultAction
			uint32_t       reserved0 : 22; // [31:10] - Reserved
		};
		 __RW__ uint32_t val;
	} USBEPC; // 0x400 (see page 1197)
	union {
		struct {
			uint32_t              PF : 1; // [0] - USBPowerFaultInterruptStatus
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} USBEPCRIS; // 0x404 (see page 1198)
	union {
		struct {
			uint32_t              PF : 1; // [0] - USBPowerFaultInterruptMask
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBEPCIM; // 0x408 (see page 1199)
	union {
		struct {
			uint32_t              PF : 1; // [0] - USBPowerFaultInterruptStatusandClear
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBEPCISC; // 0x40C (see page 1200)
	union {
		struct {
			uint32_t          RESUME : 1; // [0] - RESUMEInterruptStatus
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} USBDRRIS; // 0x410 (see page 1201)
	union {
		struct {
			uint32_t          RESUME : 1; // [0] - RESUMEInterruptMask
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBDRIM; // 0x414 (see page 1202)
	union {
		struct {
			uint32_t          RESUME : 1; // [0] - RESUMEInterruptStatusandClear
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __W__ uint32_t val;
	} USBDRISC; // 0x418 (see page 1203)
	union {
		struct {
			uint32_t          DEVMOD : 1; // [0] - DeviceMode
			uint32_t       DEVMODOTG : 1; // [1] - EnableDeviceMode
			uint32_t       reserved0 : 30; // [31:2] - Reserved
		};
		 __RW__ uint32_t val;
	} USBGPCS; // 0x41C (see page 1204)
		uint8_t          dummy41[16];   //Reserved
	union {
		struct {
			uint32_t           VBDEN : 1; // [0] - VBUSDroopEnable
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBVDC; // 0x430 (see page 1205)
	union {
		struct {
			uint32_t              VD : 1; // [0] - VBUSDroopRawInterruptStatus
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} USBVDCRIS; // 0x434 (see page 1206)
	union {
		struct {
			uint32_t              VD : 1; // [0] - VBUSDroopInterruptMask
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBVDCIM; // 0x438 (see page 1207)
	union {
		struct {
			uint32_t              VD : 1; // [0] - VBUSDroopInterruptStatusandClear
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBVDCISC; // 0x43C (see page 1208)
		uint8_t           dummy42[4];   //Reserved
	union {
		struct {
			uint32_t              ID : 1; // [0] - IDValidDetectRawInterruptStatus
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RO__ uint32_t val;
	} USBIDVRIS; // 0x444 (see page 1209)
	union {
		struct {
			uint32_t              ID : 1; // [0] - IDValidDetectInterruptMask
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBIDVIM; // 0x448 (see page 1210)
	union {
		struct {
			uint32_t              ID : 1; // [0] - IDValidDetectInterruptStatusandClear
			uint32_t       reserved0 : 31; // [31:1] - Reserved
		};
		 __RW__ uint32_t val;
	} USBIDVISC; // 0x44C (see page 1211)
	union {
		struct {
			uint32_t          DMAARX : 4; // [3:0] - DMAARXSelect
			uint32_t          DMAATX : 4; // [7:4] - DMAATXSelect
			uint32_t          DMABRX : 4; // [11:8] - DMABRXSelect
			uint32_t          DMABTX : 4; // [15:12] - DMABTXSelect
			uint32_t          DMACRX : 4; // [19:16] - DMACRXSelect
			uint32_t          DMACTX : 4; // [23:20] - DMACTXSelect
			uint32_t       reserved0 : 8; // [31:24] - Reserved
		};
		 __RW__ uint32_t val;
	} USBDMASEL; // 0x450 (see page 1213)
		uint8_t        dummy43[2924];   //Reserved
	union {
		struct {
			uint32_t            TYPE : 4; // [3:0] - ControllerType
			uint32_t             PHY : 1; // [4] - PHYPresent
			uint32_t       reserved1 : 1; // [5] - Reserved
			uint32_t             USB : 2; // [7:6] - USBCapability
			uint32_t            ECNT : 8; // [15:8] - EndpointCount
			uint32_t       reserved0 : 16; // [31:16] - Reserved
		};
		 __RO__ uint32_t val;
	} USBPP; // 0xFC0 (see page 1214)
} TM4C_USB_REGS_T;

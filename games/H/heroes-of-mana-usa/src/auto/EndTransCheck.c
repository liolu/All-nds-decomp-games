/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct TransFlags {
    u32 done : 1;
    u32 unk_0_1 : 1;
    u32 used : 1;
    u32 unk_0_3 : 29;
} TransFlags;
typedef struct TransPort {
    u8 pad[0x10];
    TransFlags send;
    u8 pad2[0xc];
    TransFlags recv;
} TransPort;
typedef struct TransState {
    u8 pad[0x174];
    u32 unk_174_0 : 5;
    u32 busy : 1;
    u32 unk_174_6 : 26;
    u8 pad2[0x194 - 0x178];
    TransPort *port;
    u8 unk_198[4];
    s32 pending;
} TransState;
extern TransState gWirelessWork;

s32 EndTransCheck(void) {
    TransPort *port = gWirelessWork.port;
    if (port->send.used) {
        if (!port->send.done) {
            return 0;
        }
    }
    if (port->recv.used) {
        if (!port->recv.done) {
            return 0;
        }
    }
    if (gWirelessWork.pending != 0) {
        return 0;
    }
    return gWirelessWork.busy == 0;
}

#include "m2c.h"

typedef struct MBiWork {
    u8 pad_0[0x1C];
    u8 *param;
    u8 *sendPtr;
    u8 state;
    u8 pad_25[0x3];
    u8 dataType;
} MBiWork;

extern MBiWork sUnlockFunc;

void MBi_InitSendFixedBeacon(void) {
    u8 *param;

    if (sUnlockFunc.state != 2) {
        return;
    }
    param = sUnlockFunc.param;
    if (param[0x4B2] == 0) {
        sUnlockFunc.dataType = 9;
        sUnlockFunc.sendPtr  = param;
    } else {
        sUnlockFunc.dataType = 4;
        sUnlockFunc.sendPtr  = param + 0x220;
    }
    sUnlockFunc.state = 3;
}

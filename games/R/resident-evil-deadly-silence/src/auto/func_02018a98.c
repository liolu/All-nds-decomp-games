/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_020b6b5c(void);
extern u16 data_0213ad98;

u8 func_02018a98(s32 kind, s32 id) {
    u8 voice;
    s32 floor = id & 0xF;

    if (floor == 5) {
        return 0x51;
    }
    if (data_0213ad98 == 0x500) {
        return 0x51;
    }
    if (data_0213ad98 == 0x603 || data_0213ad98 == 0xA03) {
        return 0x4C;
    }
    if (floor == 0xE || data_0213ad98 == 0x1405) {
        return 0x4D;
    }
    switch (kind) {
        case 0:
            voice = 0x4A;
            if (floor == 4 || floor == 8) {
                voice = 0x50;
            }
            if (floor == 2 || floor == 3) {
                voice = 0x4B;
            }
            if (func_020b6b5c()) {
                voice = 0x55;
            }
            break;
        case 1:
            voice = func_020b6b5c() ? 0x52 : 0x4A;
            break;
        case 0x11:
            voice = 0x53;
            if (floor == 4 || floor == 8) {
                voice = 0x54;
            }
            if (floor == 2 || floor == 3) {
                voice = 0x4B;
            }
            if (func_020b6b5c()) {
                voice = 0x55;
            }
            break;
        case 0x16:
            voice = 0x4F;
            break;
    }
    return voice;
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x89];
    s16 unk_94;
} Obj;

s32 func_020a56e8(Obj *arg0) {
    u8 temp_r0;
    u8 temp_r2;

    if ((s32) arg0->unk_94 < 0) {
        return 0;
    }
    temp_r2 = arg0->unk_0a;
    if (temp_r2 & 0xC0) {
        return 0;
    }
    temp_r0 = arg0->unk_09;
    if (temp_r0 == 0x13) {
        return 0;
    }
    if (temp_r0 == 0x17) {
        return 0;
    }
    if (temp_r0 == 0x18) {
        return 0;
    }
    if ((u32) temp_r0 >= 0x20U) {
        return 0;
    }
    if (((temp_r0 == 0xD) || (temp_r0 == 0x12)) && (temp_r2 & 1)) {
        return 0;
    }
    return 1;
}

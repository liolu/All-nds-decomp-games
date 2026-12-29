/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x9];
    s8 unk_0d;
    s8 unk_0e;
    s8 unk_0f;
    s32 unk_10;
    u8 unk_14[0x8];
    s16 unk_1c;
    u8 unk_1e[0x2];
    s32 unk_20;
    s16 unk_24;
    s16 unk_26;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    u8 unk_38[0x4];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0x8];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    u8 unk_68[0x20];
    s32 unk_88;
    s32 unk_8c;
    u8 unk_90[0x8];
    s16 unk_98;
    u8 unk_9a[0x2];
    s16 unk_9c;
} Obj;

s32 func_020da8a8(M2C_UNK, M2C_UNK, s16 *, void *, void *, void *, void *, void *, void *, void *); /* extern */

s16 func_020da7a0(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s16 sp18;

    arg0->unk_02 = 1;
    if (func_020da8a8(arg1, arg2, &sp18, (u8 *) arg0 + 0xC, (u8 *) arg0 + 0xD, (u8 *) arg0 + 0xF, (u8 *) arg0 + 0xE,
                      (u8 *) arg0 + 0x14, (u8 *) arg0 + 0x18, (u8 *) arg0 + 0x10) < 0) {
        return 0;
    }
    arg0->unk_1c = 0;
    arg0->unk_26 = 0;
    arg0->unk_24 = (s16) arg0->unk_26;
    arg0->unk_34 = 0;
    arg0->unk_30 = (s32) arg0->unk_34;
    arg0->unk_2c = (s32) arg0->unk_30;
    arg0->unk_28 = (s32) arg0->unk_2c;
    arg0->unk_20 = (s32) arg0->unk_28;
    arg0->unk_50 = (s32) arg0->unk_0e;
    arg0->unk_54 = (s32) arg0->unk_0f;
    arg0->unk_58 = (s32) arg0->unk_10;
    arg0->unk_5c = (s32) arg0->unk_3c;
    arg0->unk_60 = (s32) arg0->unk_40;
    arg0->unk_64 = (s32) arg0->unk_44;
    arg0->unk_8c = 0;
    arg0->unk_88 = 0;
    arg0->unk_98 = 3;
    if (arg0->unk_0d == 8) {
        arg0->unk_9c = 1;
    } else {
        arg0->unk_9c = 0;
    }
    return sp18;
}

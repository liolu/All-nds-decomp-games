/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Unk2;

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x10];
    u8 unk_13;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, s32);                  /* extern */
s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */
extern void *data_02137370;
extern M2C_UNK data_0213be18;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c34;
extern void *data_027e000c;
extern s32 data_027e0018;

void func_020467dc(void) {
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = ((Obj *) data_02137370)->unk_13;
    if (temp_r0 != 0) {
        ((Obj *) data_02137370)->unk_13 = (u8) (temp_r0 - 1);
    }
    if (((Unk1 *) &data_02143cc0)->unk_f4e == 0xA) {
        ((Obj *) data_02137370)->unk_14 = (u8) (((Obj *) data_02137370)->unk_14 | 0x80);
    }
    temp_r0_2 = ((Obj *) data_02137370)->unk_15;
    if (temp_r0_2 != 0) {
        ((Obj *) data_02137370)->unk_15 = (u8) (temp_r0_2 - 1);
    }
    if (((Obj *) data_02137370)->unk_13 == 0) {
        if (((s32) data_027e0018 > 0x2EE0) && (func_01ffd2c4(&data_02144c34, 0x40) == 0)) {
            ((Unk2 *) data_027e000c)->unk_90 = 1;
            ((Unk2 *) data_027e000c)->unk_91 = 1;
            ((Unk2 *) data_027e000c)->unk_92 = 8;
            ((Unk2 *) data_027e000c)->unk_93 = 0;
        }
        if ((((Obj *) data_02137370)->unk_17 != 0) && ((s32) data_027e0018 < 0xA8C) &&
            (func_01ffd2c4(&data_02144c34, 0x340) == 0)) {
            ((Unk2 *) data_027e000c)->unk_90 = 1;
            ((Unk2 *) data_027e000c)->unk_91 = 1;
            ((Unk2 *) data_027e000c)->unk_92 = 4;
            ((Unk2 *) data_027e000c)->unk_93 = 0;
            ((Obj *) data_02137370)->unk_02  = (u8) (((Obj *) data_02137370)->unk_02 | 0x80);
            return;
        }
        if (((s32) data_027e0018 < 0xA8C) && (func_01ffd2c4(&data_02144c34, 0x340) == 0)) {
            ((Unk2 *) data_027e000c)->unk_90 = 1;
            ((Unk2 *) data_027e000c)->unk_91 = 1;
            ((Unk2 *) data_027e000c)->unk_92 = 4;
            ((Unk2 *) data_027e000c)->unk_93 = 0;
        }
        if (((s32) data_027e0018 < 0x7D0) && (func_01ffd2c4(&data_02144c34, 0x200) == 0)) {
            ((Unk2 *) data_027e000c)->unk_90 = 1;
            ((Unk2 *) data_027e000c)->unk_91 = 1;
            ((Unk2 *) data_027e000c)->unk_92 = 3;
            ((Unk2 *) data_027e000c)->unk_93 = 0;
        }
        if (((s32) data_027e0018 < 0x1B58) && (func_01ffd2c4(&data_02144c34, 0x4C8) != 0)) {
            ((Unk2 *) data_027e000c)->unk_90 = 1;
            ((Unk2 *) data_027e000c)->unk_91 = 1;
            ((Unk2 *) data_027e000c)->unk_92 = 5;
            ((Unk2 *) data_027e000c)->unk_93 = 0;
        }
        if (((Obj *) data_02137370)->unk_15 == 0) {
            ((Unk2 *) data_027e000c)->unk_90 = 1;
            ((Unk2 *) data_027e000c)->unk_91 = 1;
            ((Unk2 *) data_027e000c)->unk_92 = 0xB;
            ((Unk2 *) data_027e000c)->unk_93 = 0;
        }
        goto block_25;
    }
block_25:
    if ((func_020b39e4(&data_0213be18, 0x1E) != 0) && ((s32) data_027e0018 < 0xA8C) &&
        (func_01ffd2c4(&data_02144c34, 0x200) == 0)) {
        ((Unk2 *) data_027e000c)->unk_90 = 1;
        ((Unk2 *) data_027e000c)->unk_91 = 1;
        ((Unk2 *) data_027e000c)->unk_92 = 7;
        ((Unk2 *) data_027e000c)->unk_93 = 0;
    }
}

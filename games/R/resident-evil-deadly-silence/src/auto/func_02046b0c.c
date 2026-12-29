/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x10];
    u8 unk_13;
    u8 unk_14;
    s8 unk_15;
    u8 unk_16;
    u8 unk_17;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */

void func_02046b0c(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_02137370)->unk_13;
    if (temp_r0 != 0) {
        ((Obj *) data_02137370)->unk_13 = (u8) (temp_r0 - 1);
    }
    ((Obj *) data_02137370)->unk_15 = 0;
    if (((Obj *) data_02137370)->unk_13 == 0) {
        if (((s32) data_027e0018 < 0xA8C) && (func_01ffd2c4(&data_02144c34, 0x340) == 0)) {
            ((Unk1 *) data_027e000c)->unk_90 = 1;
            ((Unk1 *) data_027e000c)->unk_91 = 1;
            ((Unk1 *) data_027e000c)->unk_92 = 4;
            ((Unk1 *) data_027e000c)->unk_93 = 0;
        }
        if ((((Obj *) data_02137370)->unk_17 != 0) && ((s32) data_027e0018 < 0xA8C) &&
            (func_01ffd2c4(&data_02144c34, 0x340) == 0)) {
            ((Unk1 *) data_027e000c)->unk_90 = 1;
            ((Unk1 *) data_027e000c)->unk_91 = 1;
            ((Unk1 *) data_027e000c)->unk_92 = 4;
            ((Unk1 *) data_027e000c)->unk_93 = 0;
            ((Obj *) data_02137370)->unk_02  = (u8) (((Obj *) data_02137370)->unk_02 | 0x80);
            return;
        }
        if (((s32) data_027e0018 < 0x7D0) && (func_01ffd2c4(&data_02144c34, 0x200) == 0)) {
            ((Unk1 *) data_027e000c)->unk_90 = 1;
            ((Unk1 *) data_027e000c)->unk_91 = 1;
            ((Unk1 *) data_027e000c)->unk_92 = 3;
            ((Unk1 *) data_027e000c)->unk_93 = 0;
        }
    }
}

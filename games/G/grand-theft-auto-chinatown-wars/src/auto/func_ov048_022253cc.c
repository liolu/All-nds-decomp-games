/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020be378();    /* extern */
s32 func_ov048_02225508();                    /* extern */
M2C_UNK func_ov048_02225510();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov048_022275c0;

void func_ov048_022253cc(void *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;
    u32 temp_r0;

    if ((func_020a74d8(arg0 + 0x30C) != 0) && (func_020a6f30(arg0 + 0x30C) == 0)) {
        M2C_FIELD(arg0, u32 *, 0x35C) = 1U;
    } else if (func_ov048_02225508(arg0 + 0x118) == 3) {
        M2C_FIELD(arg0, u32 *, 0x35C) = 3U;
    }
    if ((M2C_FIELD(arg0, u32 *, 0x35C) == 1) && (func_020a74d8(arg0 + 0x30C) != 0)) {
        func_020a14b8(sp10);
        func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov048_022275c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x114))));
        func_02001970(spC, 0x3C000);
        func_020a1694(sp10, sp18, spC);
        func_020a6b2c(sp4, arg0 + 0x30C);
        func_02001970(sp0, 0x1000);
        temp_r5 = func_020aa5f0(sp10, sp4, sp0);
        func_020a6bcc(sp4);
        if (temp_r5 != 0) {
            func_020a72ac(arg0 + 0x30C, 0);
        }
        func_020a17c8(sp10);
    }
    func_ov048_02225510(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x35C);
    switch (temp_r0) {
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D5);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D6);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D7);
        /* fallthrough */
        default:
            return;
    }
}

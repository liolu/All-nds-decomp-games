/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020be378();    /* extern */
s32 func_ov043_02225014();                    /* extern */
M2C_UNK func_ov043_0222501c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov043_022270dc;

void func_ov043_02224eb8(void *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;
    u32 temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x10C) == 1) && (func_020a74d8(arg0 + 0x294) != 0) && (func_020a6f30(arg0 + 0x294) == 0)) {
        M2C_FIELD(arg0, u32 *, 0x2D4) = 1U;
    } else if (func_ov043_02225014(arg0 + 0x110) == 3) {
        M2C_FIELD(arg0, u32 *, 0x2D4) = 4U;
    }
    if ((M2C_FIELD(arg0, u32 *, 0x2D4) == 1) && (func_020a74d8(arg0 + 0x294) != 0)) {
        func_020a14b8(sp10);
        func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov043_022270dc + (0xC * M2C_FIELD(arg0, s32 *, 0x10C))));
        func_02001970(spC, 0x3C000);
        func_020a1694(sp10, sp18, spC);
        func_020a6b2c(sp4, arg0 + 0x294);
        func_02001970(sp0, 0x1000);
        temp_r5 = func_020aa5f0(sp10, sp4, sp0);
        func_020a6bcc(sp4);
        if (temp_r5 != 0) {
            func_020a72ac(arg0 + 0x294, 0);
        }
        func_020a17c8(sp10);
    }
    func_ov043_0222501c(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x2D4);
    switch (temp_r0) {
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CC);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CD);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
            return;
        case 4:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
        /* fallthrough */
        default:
            return;
    }
}

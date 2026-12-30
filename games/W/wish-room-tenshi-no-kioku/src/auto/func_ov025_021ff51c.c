#include "m2c.h"

M2C_UNK func_02084dd8(); /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_020bc5e0();                            /* extern */
M2C_UNK func_020bc608();    /* extern */
M2C_UNK func_020bc620(); /* extern */
s32 func_020bc6f0();                  /* extern */
M2C_UNK func_020beef0();                   /* extern */
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;
extern M2C_UNK data_ov025_021ffdc0;

void func_ov025_021ff51c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp84[12];
    s32 sp54[12];
    s32 sp24[12];

    *(s32 *) 0x04000444 = 0;
    if (arg2 > 0) {
        if (func_020bc6f0(arg0 + 0x388, sp84) == 0) {
            if (func_02097358(&data_02104738) != 0) {
                func_020bc5e0(sp54);
            } else {
                func_020bc620(sp54, 0, -0x1000);
            }
            func_020beef0(sp84);
            func_020beef0(sp54);
            func_020bc608(sp24, M2C_FIELD(&data_ov025_021ffdc0, s32 *, 0x14), M2C_FIELD(&data_ov025_021ffdc0, s32 *, 0x14),
                          M2C_FIELD(&data_ov025_021ffdc0, s32 *, 0x14));
            func_020beef0(sp24);
        }
        func_02084dd8(&data_020fea78, 6, arg1, -0x1000, 0xFFFFEAAD, 0x1000, 0x1554,
                      M2C_FIELD(&data_ov025_021ffdc0, s32 *, 0x18), arg2, arg1, 0, 0xFFFFEAADU >> 0x11, 0);
        func_02084dd8(&data_020fea78, 6, arg1, -0x1029, 0xFFFFEA84, 0xFD7, 0x152B,
                      M2C_FIELD(&data_ov025_021ffdc0, s32 *, 0x18) - 0x29, 0xF, arg1 + 1, 0, 0xFFFFEA84U >> 0x11, 0);
    }
    *(s32 *) 0x04000448 = 1;
}

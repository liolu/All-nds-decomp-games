#include "m2c.h"

M2C_UNK func_02084988(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020bc2f4();                            /* extern */
M2C_UNK func_020bc31c();    /* extern */
M2C_UNK func_020bc334(); /* extern */
s32 func_020bc404();                  /* extern */
M2C_UNK func_020bec04();                   /* extern */
extern M2C_UNK data_020fe578;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_ov025_021ffd40;

void func_ov025_021ff49c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp84[12];
    s32 sp54[12];
    s32 sp24[12];

    *(s32 *) 0x04000444 = 0;
    if (arg2 > 0) {
        if (func_020bc404(arg0 + 0x388, sp84) == 0) {
            if (func_02097350(&data_021046b8) != 0) {
                func_020bc2f4(sp54);
            } else {
                func_020bc334(sp54, 0, -0x1000);
            }
            func_020bec04(sp84);
            func_020bec04(sp54);
            func_020bc31c(sp24, M2C_FIELD(&data_ov025_021ffd40, s32 *, 0x14), M2C_FIELD(&data_ov025_021ffd40, s32 *, 0x14),
                          M2C_FIELD(&data_ov025_021ffd40, s32 *, 0x14));
            func_020bec04(sp24);
        }
        func_02084988(&data_020fe578, 6, arg1, -0x1000, 0xFFFFEAAD, 0x1000, 0x1554,
                      M2C_FIELD(&data_ov025_021ffd40, s32 *, 0x18), arg2, arg1, 0, 0xFFFFEAADU >> 0x11, 0);
        func_02084988(&data_020fe578, 6, arg1, -0x1029, 0xFFFFEA84, 0xFD7, 0x152B,
                      M2C_FIELD(&data_ov025_021ffd40, s32 *, 0x18) - 0x29, 0xF, arg1 + 1, 0, 0xFFFFEA84U >> 0x11, 0);
    }
    *(s32 *) 0x04000448 = 1;
}

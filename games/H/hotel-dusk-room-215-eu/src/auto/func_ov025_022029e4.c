#include "m2c.h"

M2C_UNK func_0208619c(); /* extern */
s32 func_02098d00();                       /* extern */
M2C_UNK func_020be398();                            /* extern */
M2C_UNK func_020be3c0();    /* extern */
M2C_UNK func_020be3d8(); /* extern */
s32 func_020be4a8();                  /* extern */
M2C_UNK func_020c0ca8();                   /* extern */
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_ov025_022032a0;

void func_ov025_022029e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp84[12];
    s32 sp54[12];
    s32 sp24[12];

    *(s32 *) 0x04000444 = 0;
    if (arg2 > 0) {
        if (func_020be4a8(arg0 + 0x388, sp84) == 0) {
            if (func_02098d00(&data_02107b98) != 0) {
                func_020be398(sp54);
            } else {
                func_020be3d8(sp54, 0, -0x1000);
            }
            func_020c0ca8(sp84);
            func_020c0ca8(sp54);
            func_020be3c0(sp24, M2C_FIELD(&data_ov025_022032a0, s32 *, 0x14), M2C_FIELD(&data_ov025_022032a0, s32 *, 0x14),
                          M2C_FIELD(&data_ov025_022032a0, s32 *, 0x14));
            func_020c0ca8(sp24);
        }
        func_0208619c(&data_02101a58, 6, arg1, -0x1000, 0xFFFFEAAD, 0x1000, 0x1554,
                      M2C_FIELD(&data_ov025_022032a0, s32 *, 0x18), arg2, arg1, 0, 0xFFFFEAADU >> 0x11, 0);
        func_0208619c(&data_02101a58, 6, arg1, -0x1029, 0xFFFFEA84, 0xFD7, 0x152B,
                      M2C_FIELD(&data_ov025_022032a0, s32 *, 0x18) - 0x29, 0xF, arg1 + 1, 0, 0xFFFFEA84U >> 0x11, 0);
    }
    *(s32 *) 0x04000448 = 1;
}

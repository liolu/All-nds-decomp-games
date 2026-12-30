#include "m2c.h"

M2C_UNK func_020856a8(); /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_020bcf48();                            /* extern */
M2C_UNK func_020bd01c();    /* extern */
M2C_UNK func_020bd068(); /* extern */
s32 func_020bd084();                  /* extern */
M2C_UNK func_020bfdb4();                   /* extern */
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_ov025_02200840;

void func_ov025_021fffa4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp84[12];
    s32 sp54[12];
    s32 sp24[12];

    *(s32 *) 0x04000444 = 0;
    if (arg2 > 0) {
        if (func_020bd084(arg0 + 0x388, sp84) == 0) {
            if (func_02098c64(&data_02104afc) != 0) {
                func_020bcf48(sp54);
            } else {
                func_020bd068(sp54, 0, -0x1000);
            }
            func_020bfdb4(sp84);
            func_020bfdb4(sp54);
            func_020bd01c(sp24, M2C_FIELD(&data_ov025_02200840, s32 *, 0x14), M2C_FIELD(&data_ov025_02200840, s32 *, 0x14),
                          M2C_FIELD(&data_ov025_02200840, s32 *, 0x14));
            func_020bfdb4(sp24);
        }
        func_020856a8(&data_020fe9bc, 6, arg1, -0x1000, 0xFFFFEAAD, 0x1000, 0x1554,
                      M2C_FIELD(&data_ov025_02200840, s32 *, 0x18), arg2, arg1, 0, 0xFFFFEAADU >> 0x11, 0);
        func_020856a8(&data_020fe9bc, 6, arg1, -0x1029, 0xFFFFEA84, 0xFD7, 0x152B,
                      M2C_FIELD(&data_ov025_02200840, s32 *, 0x18) - 0x29, 0xF, arg1 + 1, 0, 0xFFFFEA84U >> 0x11, 0);
    }
    *(s32 *) 0x04000448 = 1;
}

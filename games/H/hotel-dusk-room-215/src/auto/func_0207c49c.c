#include "m2c.h"

s32 func_0206c5d8();                                /* extern */
M2C_UNK func_0206cf74();             /* extern */
M2C_UNK func_0206d198(); /* extern */
M2C_UNK func_0206d5d8();                      /* extern */
s32 func_0206e55c(); /* extern */
s32 func_0207cb38(); /* extern */
s32 func_0207cc3c();                 /* extern */
M2C_UNK func_0207d8f4();                      /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_02081c40(); /* extern */
s32 func_020820e8();              /* extern */
extern M2C_UNK data_020e1a50;
extern M2C_UNK data_020e1a60;
extern M2C_UNK data_020f8fb8;
extern M2C_UNK data_0210bc08;

s32 func_0207c49c(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r4 = func_0206c5d8();
    func_0206d5d8(arg0);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x305);
    switch ((s32) temp_r0) {                        /* irregular */
        case 0:
            if (func_0206e55c(arg0, 1, 3, M2C_FIELD(&data_020f8fb8, s32 *, 0), M2C_FIELD(&data_020f8fb8, s32 *, 8), 1,
                              &data_020e1a50) != 0) {
                func_02081c40(&data_0210bc08, 1, 4, 8, 1, 0x1E);
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
            }
            break;
        case 1:
            if (func_020820e8(&data_0210bc08, 1) != 0) {
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                case 2:
                    if (func_0206e55c(arg0, 1, 2, M2C_FIELD(&data_020f8fb8, s32 *, 0), M2C_FIELD(&data_020f8fb8, s32 *, 8), 1,
                                      &data_020e1a60) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                        case 3:
                            if (func_0207cc3c(arg0, 1) != 0) {
                                func_0206d198(arg0, 1, 2, func_0207cb38(arg0, 2, -1, -1), 0x600);
                                if (func_02081550(&data_0210bc08, 1) == 0) {
                                    func_02081c40(&data_0210bc08, 1, 4, 8, 0, 1);
                                }
                                func_0206cf74(arg0, 2);
                                M2C_FIELD(arg0, u8 *, 0x305) = 0x14U;
                            }
                    }
            }
            break;
        case 20:
            func_0207d8f4(arg0);
            break;
    }
    return temp_r4;
}

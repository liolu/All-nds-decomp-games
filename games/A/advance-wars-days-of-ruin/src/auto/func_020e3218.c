#include "m2c.h"

M2C_UNK func_020675e4();   /* extern */
u32 func_020e31e0();                                /* extern */
extern M2C_UNK data_0212d69c;
extern M2C_UNK data_0212d6a0;
extern M2C_UNK data_0212d6a8;
extern M2C_UNK data_0212d6b0;
extern M2C_UNK data_0212d6b8;
extern M2C_UNK data_0212d6c0;
extern M2C_UNK data_02168f90;

M2C_UNK *func_020e3218(s32 arg0) {
    u32 temp_r0;

    if (arg0 == 0) {
        return NULL;
    }
    temp_r0 = func_020e31e0();
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020675e4(&data_02168f90, &data_0212d69c, arg0);
            break;
        case 1:
            func_020675e4(&data_02168f90, &data_0212d6a0, arg0);
            break;
        case 2:
            func_020675e4(&data_02168f90, &data_0212d6a8, arg0);
            break;
        case 3:
            func_020675e4(&data_02168f90, &data_0212d6b0, arg0);
            break;
        case 4:
            func_020675e4(&data_02168f90, &data_0212d6b8, arg0);
            break;
        case 5:
            func_020675e4(&data_02168f90, &data_0212d6c0, arg0);
            break;
    }
    return &data_02168f90;
}

#include "m2c.h"

M2C_UNK func_02005e20();                      /* extern */
M2C_UNK func_02040d68();     /* extern */
M2C_UNK func_02040dc8();     /* extern */
M2C_UNK func_02040e28();     /* extern */
M2C_UNK func_02040e88();     /* extern */
M2C_UNK func_02040ee8();     /* extern */
M2C_UNK func_02040f48();     /* extern */
M2C_UNK func_02040fa8();     /* extern */
M2C_UNK func_02041008();     /* extern */
extern M2C_UNK data_0205f774;

void func_02005ea0(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    s32 temp_r2;

    M2C_FIELD(arg0, s8 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 6) = arg2;
    M2C_FIELD(arg0, s8 *, 5) = arg3;
    M2C_FIELD(arg0, s8 *, 8) = 1;
    temp_r2                  = arg2 << 0xD;
    switch (arg1) {
        default:
            break;
        case 0:
            func_02040d68(&data_0205f774, temp_r2, 0x1000);
            break;
        case 1:
            func_02040e28(&data_0205f774, temp_r2, 0x1000);
            break;
        case 2:
            func_02040ee8(&data_0205f774, temp_r2, 0x1000);
            break;
        case 3:
            func_02040fa8(&data_0205f774, temp_r2, 0x1000);
            break;
        case 4:
            func_02040dc8(&data_0205f774, temp_r2, 0x1000);
            break;
        case 5:
            func_02040e88(&data_0205f774, temp_r2, 0x1000);
            break;
        case 6:
            func_02040f48(&data_0205f774, temp_r2, 0x1000);
            break;
        case 7:
            func_02041008(&data_0205f774, temp_r2, 0x1000);
            break;
    }
    func_02005e20(arg0);
}

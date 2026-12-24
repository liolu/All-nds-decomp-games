#include "m2c.h"

s32 func_0204db08(); /* extern */
s32 func_0204e478();                          /* extern */
M2C_UNK func_020536d4();          /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9a04;
extern M2C_UNK data_020e9a10;
extern M2C_UNK data_020e9a2c;
extern M2C_UNK data_020e9a5c;
extern M2C_UNK data_020e9a88;

s32 func_0204e8a8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;

    if (arg0 != NULL) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    var_r3 = arg1;
    if (var_r0 == 0) {
        func_0205376c(0, &data_020e9a04, -2);
        return -2;
    }
    if ((var_r3 == 0) && (M2C_FIELD(arg0, s32 *, 0xC4) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x9C) = 3;
        func_020536d4(0, &data_020e9a10);
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        var_r3 = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) == 1) {
        return -1;
    }
    temp_r0 = func_0204db08(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD(arg0, s32 *, 0x8C), var_r3,
                            arg4, arg5, 0);
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x9C) = 3;
        func_020536d4(0, &data_020e9a2c);
        return -1;
    }
    if (arg5 < temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x9C) = 3;
        func_020536d4(0, &data_020e9a5c);
        return -1;
    }
    if (func_0204e478(arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x9C) = 3;
        func_020536d4(0, &data_020e9a88);
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg5;
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    return 0;
}

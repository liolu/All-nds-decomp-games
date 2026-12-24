/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a8414();
s32 func_020a8474();
s32 func_02005630();
void func_020a8424();
void func_020a3bec();
s32 func_020a1988();
s32 func_020a1a48();
s32 func_020a22fc();
s32 func_020a2334();
s32 func_020ada1c();
s32 func_020a83c8();
void func_020a83f8();
void func_020b2b0c();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov000_02218020;

s32 func_020c0f54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r6;
    s32 var_r6;

    if (func_020a8414((s32) &data_021ec7a8) != 0) {
        temp_r6 = func_020a8414((s32) &data_021ec7a8);
        if (func_02005630(temp_r6, func_020a8474((s32) &data_021ec7a8, arg1)) != 0) {
            func_020a8424((s32) &data_021ec7a8);
            func_020a3bec((s32) &data_ov000_02217fe0, 0, 0xF0);
            return 1;
        }
    }
    var_r6 = 0;
    if ((func_020a1a48(func_020a1988(0)) == 0) && (func_020a22fc(func_020a1988(0), 1, 0) == 0) &&
        (func_020a2334(func_020a1988(0), 1, 0) == 0) && ((func_020a8414((s32) &data_021ec7a8) == 0) || (arg4 != 0)) &&
        (func_020ada1c((s32) &data_021ec67c) == 0)) {
        func_020a83c8((s32) &data_021ec7a8);
        var_r6 = 1;
    }
    if (var_r6 != 0) {
        M2C_FIELD(&data_ov000_02218020, s8 *, 4)    = 0;
        M2C_FIELD(&data_ov000_02217fe0, s8 *, 0x1C) = 1;
        func_020a83f8((s32) &data_021ec7a8, arg1, 0, 0x96, 1, 1, 0);
        func_020a3bec((s32) &data_ov000_02217fe0, 0, 0xF0);
        if (arg2 != 0x40) {
            func_020b2b0c((s32) &data_021ebff0, arg2, 1);
        }
        return 1;
    }
    if (arg3 != 0) {
        M2C_FIELD(&data_ov000_02218020, s8 *, 4)     = 1;
        M2C_FIELD(&data_ov000_02217fe0, s32 *, 0x48) = arg1;
        M2C_FIELD(&data_ov000_02217fe0, s32 *, 0x4C) = arg2;
        M2C_FIELD(&data_ov000_02218020, u8 *, 0x10)  = (u8) arg4;
    }
    return 0;
}

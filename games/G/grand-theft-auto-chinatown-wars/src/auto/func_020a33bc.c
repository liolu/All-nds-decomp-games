/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005630();                        /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a1a48();                                /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
M2C_UNK func_020a3bec();            /* extern */
M2C_UNK func_020a83d8(); /* extern */
s32 func_020a8414();                       /* extern */
M2C_UNK func_020a8424();                   /* extern */
s32 func_020ada1c();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

s32 func_020a33bc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((func_020a8414(&data_021ec7a8) != 0) && (func_02005630(func_020a8414(&data_021ec7a8), arg1) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
        func_020a8424(&data_021ec7a8);
        func_020a3bec(arg0, 0, 0xF0);
        return 1;
    }
    func_020a1988(0);
    if (((func_020a1a48() == 0) || (arg3 != 0)) && (func_020a22fc(func_020a1988(0), 1, 0) == 0) &&
        (func_020a2334(func_020a1988(0), 1, 0) == 0) && (func_020ada1c(&data_021ec67c) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
        func_020a83d8(&data_021ec7a8, arg1, 0, arg2, 1, 1, 0, 1);
        func_020a3bec(arg0, 0, 0xF0);
        return 1;
    }
    return 0;
}

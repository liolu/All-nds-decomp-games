/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
s32 func_020a1a48();                                /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
s32 func_020a83c8();                       /* extern */
s32 func_020a8414();                       /* extern */
s32 func_020ada1c();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

s32 func_020a4d98(s32 arg0, s32 arg1, s32 arg2) {
    func_020a1988(0);
    if ((func_020a1a48() == 0) && (func_020a22fc(func_020a1988(0), 1, 0) == 0) &&
        (func_020a2334(func_020a1988(0), 1, 0) == 0) && ((func_020a8414(&data_021ec7a8) == 0) || (arg1 != 0)) &&
        (func_020ada1c(&data_021ec67c) == 0) && ((func_020a83c8(&data_021ec7a8) == 0) || (arg2 != 0))) {
        return 1;
    }
    return 0;
}

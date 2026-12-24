/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a868c(); /* extern */
M2C_UNK func_020b5a88();                   /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_020b5b00();           /* extern */
M2C_UNK func_ov024_02220f20();                      /* extern */
extern M2C_UNK data_021ec7a8;

s32 func_ov024_02221354(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp24;

    func_ov024_02220f20();
    M2C_FIELD(arg0, s32 *, 4) = arg4;
    func_020a868c(&sp24, &data_021ec7a8, arg1, arg2, arg3, arg0 + 4, 0, 0, 0, 0, arg5, 0, 0);
    func_020b5b00(arg0, &sp24);
    func_020b5a88(&sp24);
    if (func_020b5ac8(arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    return 1;
}

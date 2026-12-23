/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02160b68();              /* extern */
M2C_UNK func_02161220();                    /* extern */
extern M2C_UNK data_021b53e0;
extern M2C_UNK data_021b5460;
extern M2C_UNK func_02160e0c;

void func_02161254(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    func_02161220(arg3, arg4);
    M2C_FIELD(&data_021b53e0, s32 *, 0x7C) = arg0;
    M2C_FIELD(&data_021b5460, s32 *, 0)    = arg1;
    M2C_FIELD(&data_021b5460, s32 *, 4)    = arg2;
    M2C_FIELD(&data_021b5460, s32 *, 0x10) = arg6;
    M2C_FIELD(&data_021b5460, s32 *, 0x14) = arg7;
    M2C_FIELD(&data_021b5460, s32 *, 0x18) = arg8;
    func_02160b68(&func_02160e0c, arg5);
}

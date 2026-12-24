/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02055938();
extern M2C_UNK data_ov170_022386f8;
extern M2C_UNK data_ov170_022389e0;

s32 func_ov170_02234cc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7, s32 arg8, s16 arg9,
                        s16 arg10) {

    func_02055938(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg8, -1, -1);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = &data_ov170_022386f8;
    M2C_FIELD(arg0, s8 *, 0xB8)              = 0;
    M2C_FIELD(arg0, s8 *, 0xB9)              = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)             = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)             = 0xC;
    M2C_FIELD(arg0, s32 *, 0xC8)             = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)             = 0x3000;
    M2C_FIELD(arg0, u8 *, 0xE4)              = (u8) arg7;
    M2C_FIELD(arg0, s16 *, 0xE6)             = (s16) arg9;
    M2C_FIELD(arg0, s16 *, 0xE8)             = (s16) arg10;
    M2C_FIELD(&data_ov170_022389e0, s8 *, 0) = 0;
    M2C_FIELD(&data_ov170_022389e0, s8 *, 1) = 0;
    return arg0;
}

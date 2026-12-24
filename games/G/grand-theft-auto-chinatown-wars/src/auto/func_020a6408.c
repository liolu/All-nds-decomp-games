/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a6450();                      /* extern */
extern M2C_UNK data_021624e8;

void func_020a6408(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8) {
    func_02016cf0(arg0, &data_021624e8);
    func_020a6450(arg0);
    func_02001c54(arg0 + 0x2C, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x40) = arg4;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg5;
    func_02001c54(arg0 + 0x44, arg6);
    M2C_FIELD(arg0, s32 *, 0x50) = arg7;
    M2C_FIELD(arg0, u8 *, 0x54)  = (u8) arg8;
}

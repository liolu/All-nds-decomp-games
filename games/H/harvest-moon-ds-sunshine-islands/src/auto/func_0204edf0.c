#include "m2c.h"

s32 func_02001308();                        /* extern */
M2C_UNK func_02002e10();                    /* extern */
M2C_UNK func_0202bc20();                 /* extern */
extern s32 data_020ec87c;

void func_0204edf0(s32 arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg1, s32 *, 0xC)  = arg2;
    M2C_FIELD(arg1, s32 *, 0x10) = arg3;
    func_02002e10(M2C_FIELD(arg1, s32 *, 0x50), func_02001308(M2C_FIELD(arg1, s32 *, 0x4C), arg4));
    func_0202bc20(data_020ec87c, arg1);
}

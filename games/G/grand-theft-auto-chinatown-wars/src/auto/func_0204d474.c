/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204887c();
void func_02044380();
void func_020408b4();
extern M2C_UNK data_0215d67c;

s32 func_0204d474(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0204887c(arg0, arg1, arg2, arg3, /* extra? */ arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215d67c;
    M2C_FIELD(arg0, s32 *, 0x1C4)  = (s32) (0x200000 | M2C_FIELD(arg0, s32 *, 0x1C4));
    func_02044380(arg0, 0xF00);
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (0x400000 | (M2C_FIELD(arg0, s32 *, 0x1C4) & 0xFF3FFFFF));
    func_020408b4(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x158) = 0x2000;
    M2C_FIELD(arg0, s16 *, 0x1D4) = 0;
    return arg0;
}

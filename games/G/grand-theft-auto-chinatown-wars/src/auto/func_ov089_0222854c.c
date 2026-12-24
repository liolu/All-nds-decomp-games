/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov089_0222858c();
void func_ov089_02228628();
void func_ov089_022285b0();
extern M2C_UNK data_ov089_0222a5c8;

s32 func_ov089_0222854c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a5c8;
    func_ov089_0222858c(arg0 + 0x1C);
    func_ov089_02228628(arg0 + 0x1E8);
    func_ov089_022285b0(arg0 + 0x46C);
    func_ov089_022285b0(arg0 + 0x4C8);
    return arg0;
}

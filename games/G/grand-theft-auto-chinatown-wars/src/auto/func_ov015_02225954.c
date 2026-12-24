/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov015_02225984();
void func_ov015_02225d00();
extern M2C_UNK data_ov015_02226bd8;

s32 func_ov015_02225954(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov015_02226bd8;
    func_020b8d1c(arg0 + 0x1C);
    func_ov015_02225984(arg0 + 0x24);
    func_ov015_02225d00(arg0 + 0x370);
    return arg0;
}

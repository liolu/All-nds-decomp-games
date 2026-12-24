/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov018_02226020();
void func_ov018_0222639c();
void func_ov018_02226444();
extern M2C_UNK data_ov018_02227480;

s32 func_ov018_02225fe4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov018_02227480;
    func_020b8d1c(arg0 + 0x1C);
    func_ov018_02226020(arg0 + 0x24);
    func_ov018_0222639c(arg0 + 0x370);
    func_ov018_02226444(arg0 + 0xEEC);
    return arg0;
}

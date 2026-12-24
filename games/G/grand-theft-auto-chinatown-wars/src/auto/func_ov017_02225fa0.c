/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov017_02225fd8();
void func_ov017_02226354();
void func_ov017_022264ac();
extern M2C_UNK data_ov017_02227520;

s32 func_ov017_02225fa0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov017_02227520;
    func_020b8d1c(arg0 + 0x1C);
    func_ov017_02225fd8(arg0 + 0x24);
    func_ov017_02226354(arg0 + 0x370);
    func_ov017_022264ac(arg0 + 0x570);
    return arg0;
}

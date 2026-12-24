/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov093_02228df4();
void func_ov093_02228e30();
extern M2C_UNK data_ov093_0222acb8;

s32 func_ov093_02228dc8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222acb8;
    func_ov093_02228df4(arg0 + 0x1C);
    func_ov093_02228e30(arg0 + 0x3C);
    func_ov093_02228e30(arg0 + 0x54);
    return arg0;
}

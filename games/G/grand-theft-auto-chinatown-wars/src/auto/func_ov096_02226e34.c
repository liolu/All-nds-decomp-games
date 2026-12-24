/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov096_02226e88();
void func_ov096_02226ec4();
void func_ov096_02226ff4();
void func_020a14b8();
void func_020b8d1c();
extern M2C_UNK data_ov096_022282a8;

s32 func_ov096_02226e34(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov096_022282a8;
    func_ov096_02226e88(arg0 + 0x1C);
    func_ov096_02226ec4(arg0 + 0x3C);
    func_ov096_02226ff4(arg0 + 0x42C);
    func_020a14b8(arg0 + 0x458);
    func_020b8d1c(arg0 + 0x464);
    func_020a14b8(arg0 + 0x474);
    return arg0;
}

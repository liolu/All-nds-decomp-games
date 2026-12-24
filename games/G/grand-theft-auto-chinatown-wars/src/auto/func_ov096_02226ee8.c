/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov096_02226f1c();
void func_ov096_02226fb8();
void func_020a14b8();
void func_ov096_02226ff4();
extern M2C_UNK data_ov096_022282e0;

s32 func_ov096_02226ee8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov096_022282e0;
    func_ov096_02226f1c(arg0 + 0x1C);
    func_ov096_02226fb8(arg0 + 0xBC);
    func_020a14b8(arg0 + 0xCC);
    func_ov096_02226ff4(arg0 + 0xD8);
    return arg0;
}

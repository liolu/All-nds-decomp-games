/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov059_02228618();
void func_ov059_02228654();
void func_ov059_02228690();
void func_ov059_022283ec();
void func_020a14b8();
extern M2C_UNK data_ov059_02229f8c;

s32 func_ov059_022285d4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov059_02229f8c;
    func_ov059_02228618(arg0 + 0x1C);
    func_ov059_02228654(arg0 + 0x3C);
    func_ov059_02228690(arg0 + 0x5C);
    func_ov059_022283ec(arg0 + 0x7C);
    func_020a14b8(arg0 + 0x8C);
    func_020a14b8(arg0 + 0x94);
    return arg0;
}

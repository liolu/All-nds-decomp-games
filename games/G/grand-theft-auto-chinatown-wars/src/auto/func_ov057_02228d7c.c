/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov057_02228dcc();
void func_020a14b8();
void func_020a2a28();
void func_020a2a3c();
void func_020a1984();
extern M2C_UNK data_ov057_0222af58;

s32 func_ov057_02228d7c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222af58;
    func_ov057_02228dcc(arg0 + 0x1C);
    func_020a14b8(arg0 + 0xBC);
    func_020a14b8(arg0 + 0xC4);
    func_020a14b8(arg0 + 0xCC);
    func_020a2a28(arg0 + 0xD4);
    func_020a2a3c(arg0 + 0xE4, 0, 0);
    func_020a1984(arg0 + 0xEC);
    return arg0;
}

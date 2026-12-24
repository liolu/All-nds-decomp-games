/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov016_02226a4c();
void func_ov016_02226dc8();
void func_ov016_02226e60();
void func_ov016_02226f08();
extern M2C_UNK data_ov016_022287a8;

s32 func_ov016_022269f8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov016_022287a8;
    func_020b8d1c(arg0 + 0x1C);
    func_ov016_02226a4c(arg0 + 0x24);
    func_ov016_02226dc8(arg0 + 0x370);
    func_ov016_02226dc8(arg0 + 0xFAC);
    func_ov016_02226e60(arg0 + 0x1BE8);
    func_ov016_02226f08(arg0 + 0x2764);
    return arg0;
}

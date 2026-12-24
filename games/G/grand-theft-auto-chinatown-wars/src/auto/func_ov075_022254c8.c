/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aa740();
void func_020a2a3c();
void func_020a14b8();
void func_020a297c();
void func_ov075_02225540();
void func_ov075_0222555c();
extern M2C_UNK data_ov075_02226768;

s32 func_ov075_022254c8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov075_02226768;
    func_020a2a28(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a14b8(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a297c(arg0 + 0x60);
    func_ov075_02225540(arg0 + 0x68);
    func_ov075_0222555c(arg0 + 0x230);
    return arg0;
}

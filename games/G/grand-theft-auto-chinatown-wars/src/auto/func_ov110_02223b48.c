/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov110_02223b98();
void func_020b8d1c();
void func_020a2a28();
void func_020aa740();
void func_ov110_02223bf8();
void func_ov110_02223c9c();
void func_ov110_02223d48();
extern M2C_UNK data_ov110_022247a0;

s32 func_ov110_02223b48(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov110_022247a0;
    func_ov110_02223b98(arg0 + 0x24);
    func_020b8d1c(arg0 + 0x78);
    func_020a2a28(arg0 + 0x80);
    func_020aa740(arg0 + 0x88);
    func_ov110_02223bf8(arg0 + 0x94);
    func_ov110_02223c9c(arg0 + 0xF4);
    func_ov110_02223d48(arg0 + 0x168);
    return arg0;
}

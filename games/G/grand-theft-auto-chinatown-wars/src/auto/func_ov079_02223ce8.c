/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_020a14b8();
void func_020b8d1c();
void func_020a2a28();
void func_ov079_02223d6c();
void func_ov079_02223dbc();
void func_ov079_02223ed4();
void func_ov079_02223f44();
void func_ov079_02224008();
extern M2C_UNK data_ov079_02224c8c;

s32 func_ov079_02223ce8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov079_02224c8c;
    func_020aa740(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x28);
    func_020a14b8(arg0 + 0x30);
    func_020b8d1c(arg0 + 0x38);
    func_020b8d1c(arg0 + 0x40);
    func_020a2a28(arg0 + 0x48);
    func_020a2a28(arg0 + 0x50);
    func_ov079_02223d6c(arg0 + 0x58);
    func_ov079_02223dbc(arg0 + 0xA0);
    func_ov079_02223ed4(arg0 + 0x138);
    func_ov079_02223f44(arg0 + 0x19C);
    func_ov079_02224008(arg0 + 0x200);
    func_ov079_02224008(arg0 + 0x234);
    return arg0;
}

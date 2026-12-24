/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov095_022278d8();
void func_02148adc();
void func_020a2810();
void func_020b8d1c();
void func_020a2a28();
void func_020aa740();
void func_020a14b8();
void func_ov095_02227b8c();
void func_ov095_02227dd0();
void func_ov095_02227e50();
void func_ov095_02227d40();
void func_ov095_02220d48();
void func_ov095_02227ebc();
extern M2C_UNK data_ov095_02229298;
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_ov095_02227aac;
extern M2C_UNK func_ov095_02227b30;

s32 func_ov095_022277b8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov095_02229298;
    func_ov095_022278d8(arg0 + 0x1C);
    func_02148adc(arg0 + 0x5EC, 2, 0xA8, (s32) &func_ov095_02227aac, /* extra? */ &func_ov095_02227b30);
    func_020a2810(arg0 + 0x73C);
    func_020b8d1c(arg0 + 0x748);
    func_020b8d1c(arg0 + 0x750);
    func_020b8d1c(arg0 + 0x758);
    func_020a2a28(arg0 + 0x760);
    func_020aa740(arg0 + 0x768);
    func_020a14b8(arg0 + 0x774);
    func_020a14b8(arg0 + 0x784);
    func_020a14b8(arg0 + 0x78C);
    func_ov095_02227b8c(arg0 + 0x798);
    func_ov095_02227dd0(arg0 + 0x984);
    func_ov095_02227e50(arg0 + 0x9E4);
    func_020a2a28(arg0 + 0xA48);
    func_ov095_02227d40(arg0 + 0xA50);
    func_ov095_02220d48(arg0 + 0xA88);
    func_ov095_02220d48(arg0 + 0xA90);
    func_02148adc(arg0 + 0xA98, 4, 8, (s32) func_ov095_02220d48, /* extra? */ &func_02016cf4);
    func_ov095_02227ebc(arg0 + 0xAB8);
    return arg0;
}

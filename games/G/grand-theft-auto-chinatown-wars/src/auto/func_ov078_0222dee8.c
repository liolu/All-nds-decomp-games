/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov078_02220df8();
void func_ov078_0222dfe8();
void func_ov078_0222e0b4();
void func_ov078_0222e278();
void func_ov078_0222e3c4();
void func_ov078_0222f080();
void func_ov078_0222f144();
void func_02148adc();
void func_020a243c();
void func_020a2a28();
void func_020b8d1c();
void func_020aa740();
extern M2C_UNK data_ov078_02231ee4;
extern M2C_UNK func_020a14b8;
extern M2C_UNK func_020a17c8;
extern M2C_UNK func_ov078_0222f1b8;
extern M2C_UNK func_ov078_0222f1fc;

s32 func_ov078_0222dee8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231ee4;
    func_ov078_02220df8(arg0 + 0x1C);
    func_ov078_0222dfe8(arg0 + 0x24);
    func_ov078_0222e0b4(arg0 + 0xB0);
    func_ov078_0222e278(arg0 + 0x1D4);
    func_ov078_0222e3c4(arg0 + 0x29C);
    func_ov078_0222f080(arg0 + 0x2540);
    func_ov078_0222f144(arg0 + 0x25E4);
    func_02148adc(arg0 + 0x263C, 2, 0x60, (s32) &func_ov078_0222f1b8, /* extra? */ &func_ov078_0222f1fc);
    func_020a243c(arg0 + 0x26FC);
    func_020a2a28(arg0 + 0x2700);
    func_020a2a28(arg0 + 0x2708);
    func_020b8d1c(arg0 + 0x2714);
    func_020b8d1c(arg0 + 0x271C);
    func_020b8d1c(arg0 + 0x2724);
    func_020b8d1c(arg0 + 0x272C);
    func_020b8d1c(arg0 + 0x2734);
    func_02148adc(arg0 + 0x273C, 2, 8, (s32) &func_020a14b8, /* extra? */ &func_020a17c8);
    func_020aa740(arg0 + 0x274C);
    return arg0;
}

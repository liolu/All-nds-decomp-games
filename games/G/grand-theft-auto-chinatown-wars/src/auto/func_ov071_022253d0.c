/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov071_02225814();
void func_020b8d1c();
void func_020a14b8();
void func_ov071_02225418();
void func_020a2a3c();
extern M2C_UNK data_ov071_02227204;

s32 func_ov071_022253d0(s32 arg0) {
    func_ov071_02225814(arg0);
    *(M2C_UNK *) arg0 = &data_ov071_02227204;
    func_020b8d1c(arg0 + 0x34);
    func_020a14b8(arg0 + 0x3C);
    func_020a14b8(arg0 + 0x44);
    func_ov071_02225418(arg0 + 0x4C);
    func_ov071_02225418(arg0 + 0x8C);
    func_020a2a3c(arg0 + 0xD0, 0, 0);
    return arg0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov063_0222e1c4();
void func_020a2a3c();
void func_020a2a28();
void func_020b8d1c();
void func_ov063_0222d3e8();
void func_ov063_0222d454();
void func_020a297c();
extern M2C_UNK data_ov063_0222f540;

s32 func_ov063_0222d370(s32 arg0) {
    func_ov063_0222e1c4(arg0);
    *(M2C_UNK *) arg0 = &data_ov063_0222f540;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a28(arg0 + 0x48);
    func_020a2a28(arg0 + 0x54);
    func_020a2a28(arg0 + 0x5C);
    func_020b8d1c(arg0 + 0x64);
    func_020b8d1c(arg0 + 0x6C);
    func_ov063_0222d3e8(arg0 + 0x74);
    func_ov063_0222d454(arg0 + 0xD8);
    func_020a297c(arg0 + 0xFC);
    func_020a297c(arg0 + 0x104);
    return arg0;
}

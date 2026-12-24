/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov063_0222e1c4();
void func_020a2a3c();
void func_020a2a28();
void func_020a297c();
void func_ov063_02220c9c();
extern M2C_UNK data_ov063_0222f658;

s32 func_ov063_0222d2dc(s32 arg0) {
    func_ov063_0222e1c4(arg0);
    *(M2C_UNK *) arg0 = &data_ov063_0222f658;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a28(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_020a297c(arg0 + 0x58);
    func_ov063_02220c9c(arg0 + 0x60);
    return arg0;
}

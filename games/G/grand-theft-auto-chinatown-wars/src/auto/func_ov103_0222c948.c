/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_0222d6d0();
void func_020a2a3c();
void func_ov103_0222c984();
void func_ov103_02220db4();
extern M2C_UNK data_ov103_0222ef54;

s32 func_ov103_0222c948(s32 arg0) {
    func_ov103_0222d6d0(arg0);
    *(M2C_UNK *) arg0 = &data_ov103_0222ef54;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_ov103_0222c984(arg0 + 0x48);
    func_ov103_02220db4(arg0 + 0x58);
    return arg0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov047_02225cec();
void func_020a297c();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov047_022265b8;

s32 func_ov047_02225a60(s32 arg0) {
    func_ov047_02225cec(arg0);
    *(M2C_UNK *) arg0 = &data_ov047_022265b8;
    func_020a297c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x44);
    func_020a2a3c(arg0 + 0x4C, 0, 0);
    return arg0;
}

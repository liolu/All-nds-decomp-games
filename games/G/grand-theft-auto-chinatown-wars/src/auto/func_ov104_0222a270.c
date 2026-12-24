/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov104_0222ad88();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov104_0222c2d4;

s32 func_ov104_0222a270(s32 arg0) {
    func_ov104_0222ad88(arg0);
    *(M2C_UNK *) arg0 = &data_ov104_0222c2d4;
    func_020a2a28(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    return arg0;
}

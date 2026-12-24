/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov107_0222cf3c;

s32 func_ov107_0222ad74(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov107_0222cf3c;
    func_020a2a28(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    return arg0;
}

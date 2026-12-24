/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020a2a28();
extern M2C_UNK data_ov056_0222c108;

s32 func_ov056_0222a250(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222c108;
    func_020a297c(arg0 + 0x20);
    func_020a297c(arg0 + 0x28);
    func_020a2a28(arg0 + 0x30);
    return arg0;
}

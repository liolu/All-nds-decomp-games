/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aab48();
extern M2C_UNK data_ov101_0222c87c;

s32 func_ov101_0222a350(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222c87c;
    func_020a2a28(arg0 + 0x20);
    func_020aab48(arg0 + 0x28);
    return arg0;
}

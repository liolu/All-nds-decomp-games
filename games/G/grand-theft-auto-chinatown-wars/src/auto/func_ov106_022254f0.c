/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020a14b8();
void func_020aab48();
extern M2C_UNK data_ov106_022267b0;

s32 func_ov106_022254f0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov106_022267b0;
    func_020a297c(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x30);
    func_020aab48(arg0 + 0x38);
    return arg0;
}

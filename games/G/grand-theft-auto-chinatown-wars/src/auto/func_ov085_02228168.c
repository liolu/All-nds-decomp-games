/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_020aab48();
void func_ov085_022281b4();
void func_020a2a3c();
extern M2C_UNK data_ov085_0222a24c;

s32 func_ov085_02228168(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a24c;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020aab48(arg0 + 0x30);
    func_ov085_022281b4(arg0 + 0x40);
    func_020a2a28(arg0 + 0x274);
    func_020a2a3c(arg0 + 0x27C, 0, 0);
    return arg0;
}

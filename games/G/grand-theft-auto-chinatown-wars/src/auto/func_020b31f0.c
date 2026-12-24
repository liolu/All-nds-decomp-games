/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c0f54();
s32 func_020b2af8();
void func_020fb6c8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021f034c;
void func_020b31f0(s32 arg0, s32 arg1, s8 arg2) {
    s8 *new_var;
    if (arg2 != 0) {
        func_020c0f54((s32) (&data_021ebfe9), arg1 + 0x42E, 0x40, 1, 0);
    }
    new_var           = arg1 + (((s8 *) func_020b2af8(arg0)) + 0x7A8);
    *((s8 *) new_var) = arg2;
    func_020fb6c8((s32) (&data_021f034c));
}

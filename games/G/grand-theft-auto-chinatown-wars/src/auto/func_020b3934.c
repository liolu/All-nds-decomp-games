/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020fb6c8();
extern M2C_UNK data_021f034c;
void func_020b3934(s32 arg0, s32 arg1, s8 arg2) {
    s32 new_var;
    new_var                                       = func_020b2af8();
    *((s8 *) (((s8 *) (new_var + arg1)) + 0x79F)) = arg2;
    func_020fb6c8((s32) (&data_021f034c));
}

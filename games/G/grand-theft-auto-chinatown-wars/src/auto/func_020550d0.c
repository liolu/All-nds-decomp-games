/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02052f54();
void func_0200837c();
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
void func_020550d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    if (arg0 == 0) {
        var_r3 = *((s32 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4))))) + 0xE7C));
        var_r3 = ((var_r3 << 2) << 14) | arg1;
        if (arg2 != 0) {
            var_r3 |= 0x80000000;
        }
        func_02052f54((s32) (&data_021e1a3c), 9, var_r3);
        return;
    }
    func_0200837c((*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4)))) + 0xEAC, arg1, arg2);
}

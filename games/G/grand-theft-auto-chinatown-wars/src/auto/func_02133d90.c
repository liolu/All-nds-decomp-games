/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133614();
extern M2C_UNK data_021f9440;
void func_02133d90(u16 arg0) {
    *((u16 *) (((s8 *) (&data_021f9440)) + 0)) =
        (u16) (((*((u16 *) (((s8 *) (&data_021f9440)) + 0))) | (*((u16 *) (((s8 *) (&data_021f9440)) + 0x18)))) & (~arg0));
    *((u16 *) (((s8 *) (&data_021f9440)) + 0x18)) = arg0;
    if (arg0 != 0) {
        if (arg0 == 0x100) {
            *((s32 *) 0x04001000) |= 0x200080000000;
            *((s8 *) 0x04000249) = (double) 0x83;
        }
    } else {
        *((M2C_UNK *) 0x04001000) = (s32) (0x7FFFFFFF & (*((M2C_UNK *) 0x04001000)));
    }
    func_02133614(*((u16 *) (((s8 *) (&data_021f9440)) + 0)));
}

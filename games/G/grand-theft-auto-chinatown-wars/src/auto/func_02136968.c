/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_02136940();
s32 func_021366e8();
extern s32 data_021f9828;
extern M2C_UNK data_021f982c;

void func_02136968(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r4;

    sp0    = func_021366d4(arg0);
    var_r4 = arg0 & data_021f9828 & 0x1FF;
loop_1:
    temp_r0 = 0x1F - func_02136940(var_r4);
    if (temp_r0 >= 0) {
        temp_r0_2 = temp_r0 * 2;
        temp_r1   = ~(1 << temp_r0);
        var_r4 &= temp_r1;
        if (arg1 == *(u16 *) ((s8 *) &data_021f982c + temp_r0_2)) {
            *(u16 *) ((s8 *) &data_021f982c + temp_r0_2) = 0;
            data_021f9828 &= temp_r1;
        }
        goto loop_1;
    }
    func_021366e8(sp0, 0x1F);
}

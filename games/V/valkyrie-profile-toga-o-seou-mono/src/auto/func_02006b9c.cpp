/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02006a40(...);
s32 func_02006b60(...);
s32 func_02006a54(...);
extern s32 data_020aa10c;
extern M2C_UNK data_020aa110;

void func_02006b9c(s32 arg0, s32 arg1) {
    s32 temp_r2_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r8;
    s32 temp_r9;

    temp_r9 = (s32) (func_02006a40());
    var_r8  = (s32) (arg0 & data_020aa10c & 0x1FF);
loop_1:
    temp_r2 = (s32) (0x1F - func_02006b60(var_r8));
    if (temp_r2 >= 0) {
        temp_r1   = (s32) (temp_r2 * 2);
        temp_r2_2 = (s32) (~(1 << temp_r2));
        var_r8 &= temp_r2_2;
        if (arg1 == *(u16 *) ((s8 *) &data_020aa110 + temp_r1)) {
            *(s16 *) ((s8 *) &data_020aa110 + temp_r1) = 0;
            data_020aa10c &= temp_r2_2;
        }
        goto loop_1;
    }
    func_02006a54(temp_r9);
}
}

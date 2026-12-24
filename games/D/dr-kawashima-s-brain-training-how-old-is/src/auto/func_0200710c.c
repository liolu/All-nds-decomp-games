/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02007104();
s32 func_02006eb0();
extern s32 data_020d6544;
extern M2C_UNK data_020d6548;
void func_0200710c(s32 arg0, s32 arg1) {
    unsigned int temp_r2_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r9;
    s32 temp_r8;
    temp_r8 = func_02006e9c();
    var_r9  = (arg0 & data_020d6544) & 0x1FF;
loop_1:
    temp_r2 = 0x1F - func_02007104(var_r9);

    if (temp_r2 >= 0) {
        temp_r2_2 = ~(1 << temp_r2);
        temp_r1   = temp_r2 * 2;
        var_r9 &= temp_r2_2;
        if (arg1 == (*((u16 *) ((temp_r2 * 2) + ((s8 *) (&data_020d6548)))))) {
            *((s16 *) (((s8 *) (&data_020d6548)) + temp_r1)) = 0;
            data_020d6544 &= temp_r2_2;
        }
        goto loop_1;
    }
    func_02006eb0(temp_r8);
}

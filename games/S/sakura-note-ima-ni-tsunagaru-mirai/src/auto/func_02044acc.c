/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020555c4();
s32 func_0207c944();
s32 func_0207c6dc();
void func_0205878c();
s32 func_02059158();
void func_02059054();
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;

void func_02044acc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r6;

    temp_r5 = func_020555c4(&data_021c1518, M2C_FIELD(&data_021c0648, s32 *, 0xB4));
    var_r6 = 0;
    do {
        temp_r0 = func_0207c944(M2C_FIELD(arg0, s32 *, 0x1A4), var_r6);
        if (temp_r0 != -1) {
            temp_r0_2 = func_0207c6dc(M2C_FIELD(arg0, s32 *, 0x1A4), temp_r0);
            if (temp_r0_2 != 0) {
                func_0205878c(temp_r0_2, M2C_FIELD(temp_r5, u16 *, 4) << 0xC, M2C_FIELD(temp_r5, u16 *, 6) << 0xC, 0);
                func_02059054(temp_r0_2, func_02059158(temp_r0_2, (s32) M2C_FIELD(temp_r5, u8 *, 8)));
            }
        }
        var_r6 += 1;
    } while (var_r6 < 4);
}

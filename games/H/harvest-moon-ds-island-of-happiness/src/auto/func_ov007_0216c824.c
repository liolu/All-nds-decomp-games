/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s8 func_01ff8d6c();                         /* extern */
extern s32 data_021151a4;

void func_ov007_0216c824(s32 arg0) {
    s32 var_r5;
    s8 temp_r0;
    void *temp_r1;

    var_r5 = 0;
    do {
        temp_r0 = func_01ff8d6c(data_021151a4, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x18));
        temp_r1 = arg0 + var_r5;
        var_r5 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x424) = temp_r0;
    } while (var_r5 < 0x20);
}

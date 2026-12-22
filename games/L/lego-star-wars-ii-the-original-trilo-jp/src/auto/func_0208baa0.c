/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0208baa0(void *arg0) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x54);
        var_r3 += 1;
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s32 *, 8) = (s32) (M2C_FIELD(temp_r2, s32 *, 8) | 1);
        }
    } while (var_r3 < 4);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s32 *, 0x78) & ~4);
}

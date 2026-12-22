/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208c06c();           /* extern */

void func_0208ba28(void *arg0) {
    s32 var_r2;
    s32 var_r2_2;
    void *temp_r1;
    void *temp_r1_2;

    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 0x54);
        var_r2 += 1;
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s32 *, 8) = (s32) (M2C_FIELD(temp_r1, s32 *, 8) & ~1);
        }
    } while (var_r2 < 4);
    var_r2_2 = 0;
    do {
        temp_r1_2 = M2C_FIELD((arg0 + (var_r2_2 * 4)), void **, 0x64);
        var_r2_2 += 1;
        if (temp_r1_2 != NULL) {
            M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 8) & ~1);
        }
    } while (var_r2_2 < 2);
    func_0208c06c(arg0 + 0x40, 0, arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s32 *, 0x78) | 4);
}

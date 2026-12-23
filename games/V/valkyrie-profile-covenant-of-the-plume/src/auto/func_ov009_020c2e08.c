/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_ov009_020c2e50();                      /* extern */

void func_ov009_020c2e08(void *arg0) {
    s32 var_r3;
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xB8);
    var_r3  = 0;
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xAA) = (u8) (M2C_FIELD(temp_r2, u8 *, 0xAA) & ~1);
    }
    do {
        temp_r2_2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0xC0);
        var_r3 += 1;
        if (temp_r2_2 != NULL) {
            M2C_FIELD(temp_r2_2, u8 *, 0xAA) = (u8) (M2C_FIELD(temp_r2_2, u8 *, 0xAA) & ~1);
        }
    } while (var_r3 < 0x19);
    func_ov009_020c2e50();
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fe780;

void func_0202a360(void) {
    s32 temp_r0;
    s32 temp_r2_3;
    s32 var_ip;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r2_2;
    void *temp_r2;
    void *temp_r3;

    if (M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), u8 *, 0xA0A) != 0) {
        if (M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), u8 *, 0xA09) != 0) {
            var_r3 = 0;
            do {
                temp_r2 = M2C_FIELD(&data_020fe780, void **, 4) + (var_r3 * 8);
                temp_r0 = M2C_FIELD(temp_r2, s32 *, 8);
                var_r3 += 1;
                M2C_FIELD(temp_r2, s32 *, 8) = (s32) (temp_r0 | 0x1000);
            } while (var_r3 < 0x80);
        } else {
            var_ip = 0;
            do {
                temp_r2_2 = M2C_FIELD(((var_ip * 0xC) + (s32) M2C_FIELD(&data_020fe780, void **, 4)), u8 *, 0x411);
                temp_r3   = M2C_FIELD(&data_020fe780, void **, 4) + (var_ip * 8);
                var_ip += 1;
                temp_r2_3 = M2C_FIELD(temp_r3, s32 *, 8);
                if (temp_r2_2 & 4) {
                    var_r2 = temp_r2_3 | 0x1000;
                } else {
                    var_r2 = temp_r2_3 & ~0x1000;
                }
                M2C_FIELD(temp_r3, s32 *, 8) = var_r2;
            } while (var_ip < 0x80);
        }
    }
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), u8 *, 0xA0A) = 0U;
}

/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 _s32_div_f();
extern void *data_0211372c;

void func_0206cba8(void) {
    s32 var_ip;
    void *temp_r4;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r1;
    s32 var_r4;
    s32 temp_r2_2;

    temp_r4 = data_0211372c;
    temp_r0 = _s32_div_f(*M2C_FIELD(temp_r4, s32 **, 0x28) * 0xF0, M2C_FIELD(temp_r4, s32 *, 0x30));
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, s32 *, 0x34) != 0) {
            M2C_FIELD(temp_r4, s32 *, 0x2C) = temp_r0;
        } else {
            temp_r2 = M2C_FIELD(temp_r4, s32 *, 0x2C);
            temp_r1 = temp_r0 + 1;
            if (temp_r2 < temp_r1) {
                M2C_FIELD(temp_r4, s32 *, 0x2C) += 1;
            } else if (temp_r2 > temp_r1) {
                M2C_FIELD(temp_r4, s32 *, 0x2C) -= 1;
            } else {
                M2C_FIELD(temp_r4, s32 *, 0x2C) = temp_r0;
            }
        }
        for (var_ip = 0, var_r4 = 0; var_ip < 3; var_ip += 1) {
            temp_r2_2 = M2C_FIELD(data_0211372c, s32 *, 0x2C) - var_r4;
            if (temp_r2_2 <= 0) {
                return;
            }
            M2C_FIELD(((void **) ((s8 *) data_0211372c + 0x1C))[var_ip], s16 *, 6) = (s16) (temp_r2_2 + 8);
            var_r4 += 0x60;
        }
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020214d8();                 /* extern */
extern void *data_027e06f8;

void func_020359f4(void) {
    u32 var_r4;
    void **var_r5;
    void *temp_r0;
    void *temp_r0_2;

    var_r4 = 0;
    var_r5 = &data_027e06f8;
    do {
        temp_r0 = *var_r5;
        if (temp_r0 != NULL) {
            func_020214d8(temp_r0, 0);
        }
        temp_r0_2 = *var_r5;
        *var_r5   = NULL;
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x18) - 1);
            if (M2C_FIELD(temp_r0_2, u8 *, 0x18) == 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(), 0x108)(temp_r0_2);
            }
        }
        var_r4 += 1;
        var_r5 = (void **) ((s8 *) var_r5 + 4);
    } while (var_r4 < 2U);
}

#include "m2c.h"

M2C_UNK func_0207be04();                  /* extern */

void func_02034284(void *arg0) {
    u8 temp_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r0 = M2C_FIELD(arg0, void **, 0xC);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x27);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_0207be04(temp_r0, 0U);
            temp_r1_2                        = M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(temp_r1_2, u8 *, 0x27) = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x27) + 1);
            return;
        case 1:
            M2C_FIELD(temp_r0, u8 *, 0x23) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x23) + 1);
            temp_r1_3                      = M2C_FIELD(arg0, void **, 0xC);
            if ((u32) M2C_FIELD(temp_r1_3, u8 *, 0x23) >= 0x1FU) {
                M2C_FIELD(temp_r1_3, u8 *, 0x23)                     = 0x1FU;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x27) = 0U;
                M2C_FIELD(arg0, u8 *, 0x3C)                          = (u8) ((M2C_FIELD(arg0, u8 *, 0x3C) & ~1) | 1);
            }
            temp_r0_2 = M2C_FIELD(arg0, void **, 0xC);
            func_0207be04(temp_r0_2, M2C_FIELD(temp_r0_2, u8 *, 0x23));
            return;
    }
}

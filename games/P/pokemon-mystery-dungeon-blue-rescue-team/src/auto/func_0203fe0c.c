/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
M2C_UNK func_0202b664();                         /* extern */
s32 func_0202c264();                          /* extern */
s32 func_0202dc80();                     /* extern */
M2C_UNK func_020400e0();                     /* extern */
extern void *data_020e05a0;

void func_0203fe0c(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(data_020e05a0, s32 *, 0x10) != 0) {
        temp_r0 = M2C_FIELD(data_020e05a0, s32 *, 0x24) & 8;
        if (temp_r0 != 0) {
            func_0202b664(temp_r0);
        }
        M2C_FIELD(data_020e05a0, s32 *, 0x24) = (s32) (M2C_FIELD(data_020e05a0, s32 *, 0x24) + 1);
    }
    temp_r0_2 = func_0202dc80(data_020e05a0 + 0xC4, M2C_FIELD(data_020e05a0, s32 *, 0x58));
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            func_02029a3c(0);
            if (M2C_FIELD(data_020e05a0, s32 *, 0x10) != 0) {
                M2C_FIELD(data_020e05a0, s32 *, 0xC) = 0;
                func_020400e0(1);
                return;
            }
            func_020400e0(3);
            return;
        case 2:
            func_02029a3c(1);
            func_020400e0(2);
            return;
        default:
            if (func_0202c264(data_020e05a0 + 0x28) != 0) {
                func_020400e0(0);
            }
            return;
    }
}

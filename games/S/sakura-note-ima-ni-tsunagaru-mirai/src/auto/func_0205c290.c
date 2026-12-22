#include "m2c.h"

void func_0205c290(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x66C);
    switch (temp_r1) {                              /* irregular */
        case 5:
        case 6:
        /* fallthrough */
        case 20:
        case 17:
            if (M2C_FIELD(arg0, s32 *, 0x6F4) != 0) {
                return;
            }
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x6F0);
            if (temp_r1_2 > 0) {
                temp_r1_3                     = temp_r1_2 - 0x1000;
                M2C_FIELD(arg0, s32 *, 0x6F0) = temp_r1_3;
                if (temp_r1_3 <= 0) {
                    M2C_FIELD(arg0, s32 *, 0x6F4) = 1;
                }
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x6F4) = 1;
            return;
    }
}

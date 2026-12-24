#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
M2C_UNK func_02019a50();                            /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
M2C_UNK func_020808d8();                            /* extern */

void func_0206eaa4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r0_2                 = M2C_FIELD(arg0, s32 *, 8) + 0x1E;
            M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
            if (temp_r0_2 < 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 8)   = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = 1;
            return;
        case 1:
            if (func_0201f71c(0, 2) == 0) {
                return;
            }
            func_020153e4(2);
            M2C_FIELD(arg0, s32 *, 0xC) = 2;
            func_020808d8();
            return;
        case 2:
            temp_r1                   = M2C_FIELD(arg0, s32 *, 8) - 0x1E;
            M2C_FIELD(arg0, s32 *, 8) = temp_r1;
            if (temp_r1 > -0xC8) {
                return;
            }
            func_02059958(M2C_FIELD(arg0, void **, 0x10));
            func_02019a50();
            func_02059958(M2C_FIELD(arg0, void **, 0x14));
            func_02019a50();
            func_02059958(arg0);
            return;
    }
}

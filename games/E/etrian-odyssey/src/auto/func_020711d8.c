#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */

void func_020711d8(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r2 + 1);
            }
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
            func_020153e4(6);
            return;
        case 2:
            temp_r1                   = M2C_FIELD(arg0, s32 *, 8) + 1;
            M2C_FIELD(arg0, s32 *, 8) = temp_r1;
            if (temp_r1 < 0x36) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
            M2C_FIELD(arg0, s32 *, 8) = 0;
            if (M2C_FIELD(arg0, s32 *, 4) == 0) {
                M2C_FIELD(arg0, s32 *, 0) = 0;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0) = 1;
            return;
    }
}

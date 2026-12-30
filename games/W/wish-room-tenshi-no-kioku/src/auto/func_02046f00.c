#include "m2c.h"

void func_0204a5cc();
void func_0204b05c();
s32 func_02046f00(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r2;
    s16 temp_r2_2;
    s32 temp_r1;

    temp_r1 = arg0 + 0x100;
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x1e0);
    switch (temp_r2) {                              /* irregular */
        case 1:
            func_0204a5cc(arg0, temp_r1, temp_r2, arg3);
            break;
        case 0x2:
            temp_r2_2 = M2C_FIELD(arg0, s16 *, 0x1e2);
            if (temp_r2_2 == 0) {
                func_0204a5cc(arg0, temp_r1, temp_r2_2, arg3);
            } else if (temp_r2_2 == 1) {
                func_0204b05c(arg0);
            } else {
                M2C_FIELD(arg0, s16 *, 0x1be) = 0x4;
                M2C_FIELD(arg0, s16 *, 0x1c0) = 0;
                M2C_FIELD(arg0, s16 *, 0x1e0) = 0;
                M2C_FIELD(arg0, s16 *, 0x1e2) = 0;
            }
            break;
        case 3:
            func_0204b05c(arg0);
            break;
    }
    return 0;
}

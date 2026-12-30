#include "m2c.h"

s32 func_0207b94c();
void func_0207a0f0();
void func_0207ad78();
void func_0207955c();
s32 func_020794f0(void *arg0) {
    s16 temp_r1;
    s16 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (func_0207b94c(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 4) = 2;
            }
            break;
        case 2:
            temp_r2 = M2C_FIELD(arg0, s16 *, 0x56A);
            if ((s32) temp_r2 > 0) {
                M2C_FIELD(arg0, s16 *, 0x56A) = (s16) (temp_r2 - 1);
            } else {
                func_0207a0f0(arg0);
                func_0207ad78(arg0);
                func_0207955c(arg0);
            }
            break;
        case 3:
            break;
    }
    return 0;
}

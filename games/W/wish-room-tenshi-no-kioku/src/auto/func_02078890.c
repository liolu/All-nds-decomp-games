#include "m2c.h"

s32 func_0207ace8();
void func_02079490();
void func_0207a118();
void func_020788fc();
s32 func_02078890(void *arg0) {
    s16 temp_r1;
    s16 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (func_0207ace8(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 4) = 2;
            }
            break;
        case 2:
            temp_r2 = M2C_FIELD(arg0, s16 *, 0x56A);
            if ((s32) temp_r2 > 0) {
                M2C_FIELD(arg0, s16 *, 0x56A) = (s16) (temp_r2 - 1);
            } else {
                func_02079490(arg0);
                func_0207a118(arg0);
                func_020788fc(arg0);
            }
            break;
        case 3:
            break;
    }
    return 0;
}

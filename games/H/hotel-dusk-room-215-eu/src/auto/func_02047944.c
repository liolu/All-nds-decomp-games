#include "m2c.h"

void func_0204abb8();
void func_0204b65c();
s32 func_02047944(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r2;
    s16 temp_r2_2;
    s32 temp_r1;

    temp_r1 = arg0 + 0x200;
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x224);
    switch (temp_r2) {                              /* irregular */
        case 1:
            func_0204abb8(arg0, temp_r1, temp_r2, arg3);
            break;
        case 2:
            temp_r2_2 = M2C_FIELD(arg0, s16 *, 0x226);
            if (temp_r2_2 == 0) {
                func_0204abb8(arg0, temp_r1, temp_r2_2, arg3);
            } else if (temp_r2_2 == 1) {
                func_0204b65c(arg0);
            } else {
                M2C_FIELD(arg0, s16 *, 0x202) = 4;
                M2C_FIELD(arg0, s16 *, 0x204) = 0;
                M2C_FIELD(arg0, s16 *, 0x224) = 0;
                M2C_FIELD(arg0, s16 *, 0x226) = 0;
            }
            break;
        case 3:
            func_0204b65c(arg0);
            break;
    }
    return 0;
}

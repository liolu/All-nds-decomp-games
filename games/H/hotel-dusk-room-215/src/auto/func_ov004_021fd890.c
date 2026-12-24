#include "m2c.h"

void func_02064de0();
s32 func_020264d8();
s32 func_ov004_021fd890(void *arg0) {
    s16 temp_r2;
    s32 temp_r0;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_02064de0((s32) arg0);
            func_020264d8((s32) (arg0 + 0xC), -1);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            temp_r0                       = M2C_FIELD(arg0, s32 *, 0x2F0) + 1;
            M2C_FIELD(arg0, s32 *, 0x2F0) = temp_r0;
            if (temp_r0 > 0x78) {
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
                M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            }
            break;
    }
    return 0;
}

#include "m2c.h"

s32 func_ov004_02200d34();
s32 func_ov004_02206610();
s32 func_02027530();
void func_ov004_02200d60(s32 arg0) {
    s32 temp_r0;

    if (func_ov004_02200d34(arg0) != 2) {
        return;
    }
    temp_r0 = func_ov004_02206610(arg0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
            M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
            M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            return;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
            M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
            M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            func_02027530(arg0 + 0xC, -1);
            return;
    }
}

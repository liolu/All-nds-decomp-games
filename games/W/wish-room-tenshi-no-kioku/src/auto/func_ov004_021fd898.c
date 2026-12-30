#include "m2c.h"

s32 func_ov004_021fd86c();
s32 func_ov004_02203148();
s32 func_020265b8();
void func_ov004_021fd898(s32 arg0) {
    s32 temp_r0;

    if (func_ov004_021fd86c(arg0) != 2) {
        return;
    }
    temp_r0 = func_ov004_02203148(arg0);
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
            func_020265b8(arg0 + 0xC, -1);
            return;
    }
}

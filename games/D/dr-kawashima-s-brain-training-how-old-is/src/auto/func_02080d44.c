/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02080c50();
void func_02080d44(s32 arg0, s32 arg1) {
    s32 temp_r2;

    switch (arg1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            temp_r2 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_r2 != 0) {
                return;
            }
            func_02080c50(arg0, arg1, temp_r2);
            return;
        case 0:
            if (M2C_FIELD(arg0, s32 *, 8) == 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 8)    = arg1;
            M2C_FIELD(arg0, s32 *, 4)    = -1;
            M2C_FIELD(arg0, u16 *, 0x2C) = 0xFFFF;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            return;
    }
}

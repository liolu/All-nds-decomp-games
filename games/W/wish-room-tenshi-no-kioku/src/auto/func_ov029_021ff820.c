#include "m2c.h"

void func_02026d00();
s32 func_020819a0();
extern M2C_UNK data_0210bc88;

s32 func_ov029_021ff820(s8 *arg0) {
    u8 state;

    state = M2C_FIELD(arg0, u8 *, 0x48D);
    switch (state) {
        case 0:
            func_02026d00(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, u8 *, 0x48D) = M2C_FIELD(arg0, u8 *, 0x48D) + 1;
            break;
        case 1:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                M2C_FIELD(arg0, u8 *, 0x48D) = 0;
                return 1;
            }
            break;
    }
    return 0;
}

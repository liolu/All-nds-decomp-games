/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02081768(void *arg0, void *arg1, s32 arg2) {
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x2A);
    switch (temp_r3) {                              /* irregular */
        case 0:
            if (arg2 == 0) {
                M2C_FIELD(arg0, u8 *, 0x2A) = 2U;
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x2A) = 1U;
            return;
        case 3:
        case 4:
            if (M2C_FIELD(arg1, s32 *, 4) == 0) {
                M2C_FIELD(arg0, u8 *, 0x2A) = 0U;
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x2A) = 1U;
            return;
    }
}

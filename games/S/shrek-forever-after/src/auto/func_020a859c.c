/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020a859c(void *arg0, s32 *arg1) {
    u32 temp_r1;

    temp_r1 = *arg1 - 0x50675731;
    switch (temp_r1) {
        case 0:
        case 1:
        case 2:
        case 3:
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            break;
    }
}

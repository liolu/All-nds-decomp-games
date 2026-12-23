/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203b3a0(s32 *arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1 = *arg1;
    switch (temp_r1) {                              /* irregular */
        case 0:
            *arg0 = 0xF0A3A910;
            return;
        case 1:
            *arg0 = 0xF0A41D12;
            return;
        default:
            *arg0 = 0x62C449A7;
            return;
    }
}

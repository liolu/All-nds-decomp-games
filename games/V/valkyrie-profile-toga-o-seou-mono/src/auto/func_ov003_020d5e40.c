/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020d3348();
void func_ov003_020d379c();
void func_ov003_020d4168();
void func_ov003_020d47d0();
void func_ov003_020d4de4();
void func_ov003_020d53f0();
void func_ov003_020d5e40(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r1) {
        case 1:
            func_ov003_020d3348(arg0, temp_r1);
            return;
        case 2:
            func_ov003_020d379c(arg0, temp_r1, arg2, arg3);
            return;
        case 3:
            func_ov003_020d4168(arg0, temp_r1, arg2);
            return;
        case 4:
            func_ov003_020d47d0(arg0, temp_r1, arg2, arg3);
            return;
        case 5:
            func_ov003_020d4de4(arg0, temp_r1, arg2, arg3);
            return;
        case 6:
            func_ov003_020d53f0(arg0, temp_r1, arg2, arg3);
            return;
            return;
    }
}

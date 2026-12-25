/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020490f0();
void func_0204a340();
void func_020490fc();
void func_0204a84c();
void func_0204a288();
void func_0204a5b0(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 var_r2;
    s8 temp_r1;
    void **temp_r0_2;

    temp_r1 = M2C_FIELD(arg1, s8 *, 5);
    switch (temp_r1) {
        case 1:
            func_020490f0();
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xB0);
            temp_r0   = M2C_FIELD(arg0, s32 *, 0xBC);
            if (temp_r0 > temp_r1_2) {
                var_r2 = temp_r0 - temp_r1_2;
            } else {
                var_r2 = 0;
            }
            func_0204a340(arg0, arg1, var_r2, 0);
            func_020490fc();
            func_0204a84c(arg0, arg1);
            func_0204a288(arg0, arg0 + 0x30);
            return;
        case 2:
            M2C_FIELD(*M2C_FIELD(arg1, void ***, 0), M2C_UNK(**)(), 0x1C)(M2C_FIELD(arg1, void ***, 0));
            return;
        case 3:
            temp_r0_2 = M2C_FIELD(arg1, void ***, 0);
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 0x20)(temp_r0_2, 1);
            return;
        case 0:
            return;
    }
}

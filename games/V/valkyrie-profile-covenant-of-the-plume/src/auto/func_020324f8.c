/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020327f8();
s32 func_020138b0();
s32 func_020325fc();
void func_02032680();
void func_020326c0();
void func_0203273c();
M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_02098364;
extern M2C_UNK data_02098388;

void func_020324f8(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 == 0 || arg2 == 0) {
        func_0202ce80(0, &data_02098364);
        func_020327f8(arg0, -2);
        return;
    }
    *arg2   = 0;
    temp_r0 = func_020138b0(arg1, 0, arg2, arg3);
    if (temp_r0 < 0) {
        func_0202ce80(0, &data_02098388);
        func_020327f8(arg0, -1);
        return;
    }
    temp_r0_2 = func_020325fc(arg0, arg1, temp_r0);
    switch (temp_r0_2) {
        case 1:
            func_02032680(arg0, arg1, temp_r0, arg2, arg3);
            return;
        case 2:
            func_020326c0(arg0, arg1, temp_r0, arg2, arg3);
            return;
        default:
            func_0203273c(arg0, arg1, temp_r0, arg2, arg3);
            return;
    }
}

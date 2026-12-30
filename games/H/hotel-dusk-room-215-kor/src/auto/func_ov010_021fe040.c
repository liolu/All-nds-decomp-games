#include "m2c.h"

void func_02065848();
void func_02026f90();
s32 func_02026e98();
s32 func_ov010_021fe220();
s32 func_ov010_021fe88c();
s32 func_ov010_021ff028();
s32 func_02028204();
s32 func_02026ed4();
s32 func_ov010_021fe040(s32 arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s16 var_r1;
    s32 var_r4;

    var_r4 = 0;
    func_02065848(arg0);
    func_02026f90(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            func_02026e98(arg0 + 0xC, -1);
            break;
        case 1:
            var_r4 = func_ov010_021fe220(arg0);
            break;
        case 2:
            var_r4 = func_ov010_021fe88c(arg0);
            break;
        case 3:
        case 4:
            var_r4 = func_ov010_021ff028(arg0);
            break;
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
        if (temp_r1 == 1) {
            if (temp_r1 == 1) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = 3;
            } else {
                M2C_FIELD(arg0, s16 *, 0x2AA) = 4;
            }
            func_02026ed4(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AE) = -1;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
        }
    }
    return var_r4;
}

#include "m2c.h"

void func_02065b70();
void func_020275ec();
s32 func_020274f4();
s32 func_ov010_02200c74();
s32 func_ov010_022012e0();
s32 func_ov010_02201b9c();
s32 func_02028828();
s32 func_02027530();
s32 func_ov010_02200a94(s32 arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s16 var_r1;
    s32 var_r4;

    var_r4 = 0;
    func_02065b70(arg0);
    func_020275ec(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            func_020274f4(arg0 + 0xC, -1);
            break;
        case 1:
            var_r4 = func_ov010_02200c74(arg0);
            break;
        case 2:
            var_r4 = func_ov010_022012e0(arg0);
            break;
        case 3:
        case 4:
            var_r4 = func_ov010_02201b9c(arg0);
            break;
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
        if (temp_r1 == 1) {
            if (temp_r1 == 1) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = 3;
            } else {
                M2C_FIELD(arg0, s16 *, 0x2AA) = 4;
            }
            func_02027530(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AE) = -1;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
        }
    }
    return var_r4;
}

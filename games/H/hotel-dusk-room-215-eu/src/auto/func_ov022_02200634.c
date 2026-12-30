#include "m2c.h"

void func_02065b70();
void func_020275ec();
s32 func_020274f4();
void func_ov022_02205288();
s32 func_ov022_022008d0();
s32 func_ov022_02200e14();
s32 func_ov022_02201330();
s32 func_ov022_022013c0();
s32 func_02028828();
s32 func_02027530();
extern M2C_UNK data_02114994;

s32 func_ov022_02200634(s32 arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_4;
    s32 temp_r0_3;
    s32 var_r4;

    var_r4 = 0;
    func_02065b70(arg0);
    func_020275ec(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
                    func_020274f4(arg0 + 0xC, -1);
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 4;
                    if (M2C_FIELD(&data_02114994, u16 *, 0xDC) == 0) {
                        M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
                        func_ov022_02205288(arg0);
                    }
                    break;
            }
            break;
        case 4:                                         /* switch 1 */
            temp_r0_3                     = M2C_FIELD(arg0, s32 *, 0x2B0) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B0) = temp_r0_3;
            if (temp_r0_3 >= 0x1E) {
                M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
                if (M2C_FIELD(&data_02114994, u16 *, 0xDC) == 0) {
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 2;
                }
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov022_022008d0(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov022_02200e14(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov022_02201330(arg0);
            break;
        case 5:                                         /* switch 1 */
            var_r4 = func_ov022_022013c0(arg0);
            break;
    }
    if ((func_02028828(arg0 + 0xC, 5) != 0) && (temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x2A8), (temp_r0_4 != 5))) {
        if (temp_r0_4 == 2) {
            M2C_FIELD(&data_02114994, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, s32 *, 0x47C) + 0x1000);
        }
        M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
        M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_02027530(arg0 + 0xC, -1);
    }
    return var_r4;
}

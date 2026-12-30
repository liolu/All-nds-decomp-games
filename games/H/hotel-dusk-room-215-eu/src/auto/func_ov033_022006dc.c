#include "m2c.h"

void func_02065b70();
void func_020275ec();
void func_ov033_02202db0();
s32 func_020095e8();
s32 func_020274f4();
s32 func_ov033_022008a8();
s32 func_ov033_02200fb4();
s32 func_02028828();
s32 func_02027530();
extern M2C_UNK data_02100d20;

s32 func_ov033_022006dc(s32 arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r4;

    var_r4 = 0;
    func_02065b70(arg0);
    func_020275ec(arg0 + 0xC);
    func_ov033_02202db0(arg0);
    M2C_FIELD(arg0, s32 *, 0x2F4)++;
    M2C_FIELD(arg0, s32 *, 0x2F4) %= 64;
    func_020095e8((s32) &data_02100d20, 8);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            switch (temp_r1_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_020274f4(arg0 + 0xC, -1);
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 2;
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AE) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2AE) > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov033_022008a8(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov033_02200fb4(arg0);
            break;
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        func_02027530(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    return var_r4;
}

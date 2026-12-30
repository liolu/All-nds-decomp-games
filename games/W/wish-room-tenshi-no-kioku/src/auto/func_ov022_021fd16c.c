#include "m2c.h"

void func_02065134();
void func_02026674();
s32 func_0202657c();
void func_ov022_02201dc0();
s32 func_ov022_021fd408();
s32 func_ov022_021fd94c();
s32 func_ov022_021fde68();
s32 func_ov022_021fdef8();
s32 func_0202786c();
s32 func_020265b8();
extern M2C_UNK data_0211150c;

s32 func_ov022_021fd16c(s32 arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_4;
    s32 temp_r0_3;
    s32 var_r4;

    var_r4 = 0;
    func_02065134(arg0);
    func_02026674(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
                    func_0202657c(arg0 + 0xC, -1);
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 4;
                    if (M2C_FIELD(&data_0211150c, u16 *, 0xDC) == 0) {
                        M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
                        func_ov022_02201dc0(arg0);
                    }
                    break;
            }
            break;
        case 4:                                         /* switch 1 */
            temp_r0_3                     = M2C_FIELD(arg0, s32 *, 0x2B0) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B0) = temp_r0_3;
            if (temp_r0_3 >= 0x1E) {
                M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
                if (M2C_FIELD(&data_0211150c, u16 *, 0xDC) == 0) {
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 2;
                }
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov022_021fd408(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov022_021fd94c(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov022_021fde68(arg0);
            break;
        case 5:                                         /* switch 1 */
            var_r4 = func_ov022_021fdef8(arg0);
            break;
    }
    if ((func_0202786c(arg0 + 0xC, 5) != 0) && (temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x2A8), (temp_r0_4 != 5))) {
        if (temp_r0_4 == 2) {
            M2C_FIELD(&data_0211150c, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, s32 *, 0x47C) + 0x1000);
        }
        M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
        M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_020265b8(arg0 + 0xC, -1);
    }
    return var_r4;
}

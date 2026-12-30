#include "m2c.h"

void func_02065848();
void func_02026f90();
void func_ov033_02200370();
s32 func_0200952c();
s32 func_02026e98();
s32 func_ov033_021fde68();
s32 func_ov033_021fe574();
s32 func_02028204();
s32 func_02026ed4();
extern M2C_UNK data_020fdc80;

s32 func_ov033_021fdc9c(s32 arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r4;

    var_r4 = 0;
    func_02065848(arg0);
    func_02026f90(arg0 + 0xC);
    func_ov033_02200370(arg0);
    M2C_FIELD(arg0, s32 *, 0x2F4)++;
    M2C_FIELD(arg0, s32 *, 0x2F4) %= 64;
    func_0200952c((s32) &data_020fdc80, 8);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            switch (temp_r1_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_02026e98(arg0 + 0xC, -1);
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
            var_r4 = func_ov033_021fde68(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov033_021fe574(arg0);
            break;
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        func_02026ed4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    return var_r4;
}

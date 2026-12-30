#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_02065b70();                            /* extern */
M2C_UNK func_0208b83c();                   /* extern */
s32 func_ov018_022006bc();                    /* extern */
s32 func_ov018_02200b64();                    /* extern */
extern M2C_UNK data_02105024;

s32 func_ov018_02200504(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r4;

    var_r4 = 0;
    func_02065b70();
    func_020275ec(arg0 + 0xC);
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
            M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AC) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2AC) > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov018_022006bc(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov018_02200b64(arg0);
            break;
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        func_02027530(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s8 *, 0x2EC) = 0;
        func_0208b83c(&data_02105024);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    return var_r4;
}

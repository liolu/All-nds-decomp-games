/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02200434();
s32 func_02135a70();
s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_ov001_0221c100;
extern M2C_UNK data_ov001_0221c120;

s32 func_ov001_021ffb38(void) {
    u32 sp0;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 1;
    var_r5 = -1;
    if (M2C_FIELD(&data_ov001_0221c100, s32 *, 0xC) == 0) {
        return -1;
    }
    if (func_ov001_02200434(M2C_FIELD(&data_ov001_0221c100, s32 *, 0xC)) == 0) {
        return -1;
    }
    do {
        func_02135a70(&data_ov001_0221c120, &sp0, 1);
        switch (sp0) {
            case 4:
            case 5:
                break;
            case 20:
                var_r4 = 0;
                var_r5 = 0;
                ((M2C_UNK(*)(s32)) M2C_FIELD(&data_ov001_0221c100, s32 *, 0xC))(M2C_FIELD(&data_ov001_0221c100, s32 *, 8));
                break;
            default:
            case 0:
            case 1:
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                var_r4 = 0;
                break;
        }
    } while (var_r4 != 0);
    temp_r0                                     = func_021366d4();
    M2C_FIELD(&data_ov001_0221c100, s32 *, 0)   = 0;
    M2C_FIELD(&data_ov001_0221c100, s32 *, 0xC) = 0;
    func_021366e8(temp_r0);
    return var_r5;
}

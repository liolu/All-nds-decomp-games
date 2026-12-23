/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4308;

u32 func_02062238(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_020c4308, s32 *, 4);
    }
    if (arg1 != NULL) {
        switch (M2C_FIELD(&data_020c4308, u32 *, 0)) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
                *arg1 = 6;
                break;
            case 6:
                *arg1 = 3;
                break;
            case 7:
                *arg1 = 4;
                break;
            case 10:
            case 11:
            case 12:
            case 13:
                *arg1 = 1;
                break;
            case 1:
            case 9:
                *arg1 = 7;
                break;
            case 14:
                *arg1 = 5;
                break;
            case 15:
            case 17:
            case 19:
                *arg1 = 6;
                break;
            case 16:
            case 18:
            case 20:
            case 21:
                *arg1 = 2;
                break;
            default:
                *arg1 = 0;
                break;
        }
    }
    return M2C_FIELD(&data_020c4308, u32 *, 0);
}

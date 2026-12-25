/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203fd88();            /* extern */
extern M2C_UNK data_0209a910;
extern M2C_UNK data_0209a91c;
extern M2C_UNK data_0209a938;
extern M2C_UNK data_0209a944;

s32 func_02040334(s32 arg0, s32 arg1, s32 arg2) {
    s32 (*temp_r2)(s32, M2C_UNK);

    if (arg0 == 0) {
        return func_0203fd88(&data_0209a910, &data_0209a91c);
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return func_0203fd88(&data_0209a938, &data_0209a944);
    }
    if ((s32) M2C_FIELD(arg2, s32 *, 4) <= 0) {
        return arg0;
    }
    if (M2C_FIELD(arg2, s32 *, 0) == 0) {
        return arg0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        M2C_FIELD(arg2, s32 *, 4) = 0;
        M2C_FIELD(arg2, s32 *, 0) = 0;
        temp_r2                   = M2C_FIELD(arg0, s32(**)(s32, M2C_UNK), 0x1C);
        if (temp_r2 == 0) {
            return arg0;
        }
        return temp_r2(M2C_FIELD(arg0, s32 *, 0x20), -3);
    }
    return arg0;
}

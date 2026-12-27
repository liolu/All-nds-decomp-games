#include "m2c.h"

s32 func_020f62dc();                                /* extern */
s32 func_020f7b10();                         /* extern */
M2C_UNK func_021039b4(); /* extern */
extern void *data_0227edfc;

s32 func_021033e4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    if (func_020f62dc() != 0) {
        return 0;
    }
    if (func_020f7b10(arg0) == 0) {
        return 0;
    }
    if (arg2 > (s32) M2C_FIELD(data_0227edfc, u16 *, 0x610)) {
        return 0;
    }
    func_021039b4(arg0, arg1, arg2, 0);
    temp_r2 = M2C_FIELD(data_0227edfc, M2C_UNK(**)(s32, M2C_UNK), 0x600);
    if (temp_r2 != NULL) {
        temp_r2(arg2, arg0);
    }
    return 1;
}

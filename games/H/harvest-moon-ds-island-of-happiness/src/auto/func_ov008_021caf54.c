#include "m2c.h"

s32 func_ov008_021be060();                          /* extern */
s32 func_ov008_021bf8e8();                   /* extern */
M2C_UNK func_ov008_021cb524(); /* extern */
extern void *data_ov008_021fdccc;

s32 func_ov008_021caf54(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    if (func_ov008_021be060() != 0) {
        return 0;
    }
    if (func_ov008_021bf8e8(arg0) == 0) {
        return 0;
    }
    if (arg2 > (s32) M2C_FIELD(data_ov008_021fdccc, u16 *, 0x610)) {
        return 0;
    }
    func_ov008_021cb524(arg0, arg1, arg2, 0);
    temp_r2 = M2C_FIELD(data_ov008_021fdccc, M2C_UNK(**)(s32, M2C_UNK), 0x600);
    if (temp_r2 != NULL) {
        temp_r2(arg2, arg0);
    }
    return 1;
}

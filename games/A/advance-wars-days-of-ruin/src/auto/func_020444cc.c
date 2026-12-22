#include "m2c.h"

s32 func_0203761c();                                /* extern */
s32 func_02038f34();                         /* extern */
M2C_UNK func_02044a40(); /* extern */
extern void *data_0213db14;

s32 func_020444cc(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    if (func_0203761c() != 0) {
        return 0;
    }
    if (func_02038f34(arg0) == 0) {
        return 0;
    }
    if (arg2 > (s32) M2C_FIELD(data_0213db14, u16 *, 0x610)) {
        return 0;
    }
    func_02044a40(arg0, arg1, arg2, 0);
    temp_r2 = M2C_FIELD(data_0213db14, M2C_UNK(**)(s32, M2C_UNK), 0x600);
    if (temp_r2 != NULL) {
        temp_r2(arg2, arg0);
    }
    return 1;
}

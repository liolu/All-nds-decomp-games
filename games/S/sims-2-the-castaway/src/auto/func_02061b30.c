#include "m2c.h"

M2C_UNK func_02099c18(M2C_UNK **, s32);             /* extern */
extern M2C_UNK data_020bc438;

M2C_UNK **func_02061b30(M2C_UNK **arg0, void *arg1) {
    func_02099c18(arg0, M2C_FIELD(arg1, s32 *, 0x10));
    *arg0 = &data_020bc438;
    return arg0;
}

#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_02043b90();                                /* extern */
M2C_UNK func_02069a88();                            /* extern */
extern M2C_UNK data_ov002_021a5158;
extern M2C_UNK data_ov002_021a519c;

void *func_ov002_02189618(void *arg0) {
    s32 var_r0;

    func_02069a88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a519c;
    var_r0                         = func_0203c868(8, &data_ov002_021a5158);
    if (var_r0 != 0) {
        var_r0 = func_02043b90();
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    return arg0;
}

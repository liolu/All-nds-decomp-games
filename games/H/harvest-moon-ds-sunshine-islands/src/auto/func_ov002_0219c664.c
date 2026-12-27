#include "m2c.h"

s32 func_02089194();                             /* extern */
s32 func_ov002_0219bc78();             /* extern */
M2C_UNK func_ov002_021a5f78();                   /* extern */

s32 func_ov002_0219c664(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r4 == 0) {
        func_ov002_021a5f78(arg1);
        return arg1;
    }
    return func_ov002_0219bc78(func_02089194(temp_r4), arg1, temp_r4);
}

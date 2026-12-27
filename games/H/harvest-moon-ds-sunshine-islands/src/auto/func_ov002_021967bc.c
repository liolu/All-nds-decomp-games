#include "m2c.h"

M2C_UNK func_02053d54();                         /* extern */
M2C_UNK func_02053d98();                         /* extern */
s32 func_02053ee0();                             /* extern */
s32 func_ov002_02196770();               /* extern */
M2C_UNK func_ov002_02196930();       /* extern */

s32 func_ov002_021967bc(void *arg0) {
    s32 temp_r0;

    if (func_02053ee0(M2C_FIELD(arg0, s32 *, 4)) != 0) {
        func_02053d54(M2C_FIELD(arg0, s32 *, 4));
        temp_r0 = func_ov002_02196770(arg0, M2C_FIELD(arg0, s32 *, 0x38));
        if (temp_r0 != 0) {
            if (temp_r0 == 1) {
                func_ov002_02196930(arg0, 1);
            }
            M2C_FIELD(arg0, s8 *, 0x3F) = 0;
        }
    }
    func_02053d98(M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

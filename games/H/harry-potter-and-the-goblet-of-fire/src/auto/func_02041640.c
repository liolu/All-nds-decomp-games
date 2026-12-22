/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203f99c();                            /* extern */
s32 func_02043194();                   /* extern */

void func_02041640(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;

    func_0203f99c();
    temp_r0 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r0;
        M2C_FIELD(arg0, s32 *, 8) = func_02043194(M2C_FIELD(arg1, s32 *, 0), arg2, M2C_FIELD(arg1, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    }
}

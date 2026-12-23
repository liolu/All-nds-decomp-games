/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020190c8();                          /* extern */
M2C_UNK func_02019214();               /* extern */
s32 func_0201d198();                          /* extern */
M2C_UNK func_020312f8();                    /* extern */
M2C_UNK func_02031360();                            /* extern */

void func_02018de4(void *arg0, s32 *arg1) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, void **, 0x10) == NULL) || (*arg1 != M2C_FIELD(arg0, s32 *, 8))) {
        temp_r0 = func_020190c8(arg0);
        if (temp_r0 != 0) {
            func_02031360();
            func_02019214(arg0 + 8, arg1);
            if (func_0201d198(M2C_FIELD(arg0, void **, 0x10)) != 0) {
                func_020312f8(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x10));
            }
        }
    }
}

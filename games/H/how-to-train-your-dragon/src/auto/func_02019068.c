/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020190c8();                                /* extern */
s32 func_0201d198();                                /* extern */
M2C_UNK func_020312f8();                    /* extern */
M2C_UNK func_02031360();                            /* extern */

void func_02019068(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020190c8();
    if (temp_r0 != 0) {
        func_02031360();
        if ((M2C_FIELD(arg0, void **, 0x10) != NULL) && (func_0201d198() != 0)) {
            func_020312f8(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x10));
        }
    }
}

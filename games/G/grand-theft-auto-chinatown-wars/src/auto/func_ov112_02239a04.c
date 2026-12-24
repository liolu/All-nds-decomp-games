/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                            /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c49c();                 /* extern */

void func_ov112_02239a04(s32 arg0, s32 arg1, void *arg2) {
    void *temp_r0;

    if (M2C_FIELD(arg2, void **, 0xF0) != NULL) {
        func_0200c384();
        func_0200c49c(M2C_FIELD(arg2, void **, 0xF0), 0xF);
        temp_r0                        = M2C_FIELD(arg2, void **, 0xF0);
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
        if (arg1 == 0) {
            func_0200c420(M2C_FIELD(arg2, void **, 0xF0), 0);
        }
    }
}

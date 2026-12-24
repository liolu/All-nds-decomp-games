/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */

void func_0201fc0c(void *arg0, void **arg1, void *arg2) {
    void *temp_r0;

    if (arg1 == NULL) {
        M2C_FIELD(arg0, void **, 0x80) = (void *) M2C_FIELD(arg2, void **, 0);
    } else {
        *arg1 = M2C_FIELD(arg2, void **, 0);
    }
    temp_r0 = *M2C_FIELD(arg2, void ***, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x50) & ~4);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 0xF4)(temp_r0, 0);
    }
    func_01ff80c4(arg2 + 4, 0);
    M2C_FIELD(arg2, void **, 0)    = (void *) M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, void **, 0x84) = arg2;
}

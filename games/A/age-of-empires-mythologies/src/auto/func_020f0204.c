/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee960();                         /* extern */
void *func_020ef9d4();                              /* extern */
M2C_UNK func_020fb044();                         /* extern */

s32 func_020f0204(void) {
    void *temp_r0;

    temp_r0 = func_020ef9d4();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_020fb044(M2C_FIELD(temp_r0, s32 *, 0));
    func_020ee960(M2C_FIELD(temp_r0, s32 *, 8));
    func_020ee960(M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 0;
}

/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201143c(s32, M2C_UNK);                /* extern */
extern void *data_020d6010;

void func_0202ac2c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020d6010, s32 *, 0x11E0);
    if (temp_r0 == 0) {
        return;
    }
    func_0201143c(temp_r0 + 0x124, 0);
    M2C_FIELD(data_020d6010, s32 *, 0x11E0) = 0;
}

/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207e1b8();  /* extern */
s32 func_0207e548();                                /* extern */
M2C_UNK func_0207e574();                         /* extern */
M2C_UNK func_0207e604();                     /* extern */

void func_02073b98(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0207e1b8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_0207e548();
    func_0207e604(1);
    func_0207e574(temp_r4);
}

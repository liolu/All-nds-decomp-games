/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
s32 func_021454c8();                                /* extern */
M2C_UNK func_021454dc();                         /* extern */
extern void **data_022c2070;

void func_02144164(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_021454c8();
    temp_r2 = *data_022c2070;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_02143fc8();
    func_021454dc(temp_r4);
}

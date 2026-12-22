/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207b444();                            /* extern */
s32 func_0207ce50();                                /* extern */
M2C_UNK func_0207ce64();                         /* extern */
extern void **data_0226d7bc;

void func_0207b5e0(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_0207ce50();
    temp_r2 = *data_0226d7bc;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_0207b444();
    func_0207ce64(temp_r4);
}

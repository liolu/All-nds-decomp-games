/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205f2bc();                            /* extern */
s32 func_02061288();                                /* extern */
M2C_UNK func_0206129c();                         /* extern */
extern void **data_0219a8b4;

void func_0205f470(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_02061288();
    temp_r2 = *data_0219a8b4;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_0205f2bc();
    func_0206129c(temp_r4);
}

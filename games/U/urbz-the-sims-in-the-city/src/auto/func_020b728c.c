/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b70f0();                            /* extern */
s32 func_020b823c();                                /* extern */
M2C_UNK func_020b8250();                         /* extern */
extern void **data_0214afb4;

void func_020b728c(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_020b823c();
    temp_r2 = *data_0214afb4;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_020b70f0();
    func_020b8250(temp_r4);
}

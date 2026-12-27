/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214bb7c();                            /* extern */
s32 func_0214cf60();                                /* extern */
M2C_UNK func_0214cf74();                         /* extern */
extern void **data_022ed290;

void func_0214bd18(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_0214cf60();
    temp_r2 = *data_022ed290;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_0214bb7c();
    func_0214cf74(temp_r4);
}

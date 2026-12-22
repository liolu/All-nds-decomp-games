/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02110c50();                            /* extern */
s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
extern void **data_022d7f64;

void func_02110e04(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_0211237c();
    temp_r2 = *data_022d7f64;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_02110c50();
    func_02112390(temp_r4);
}

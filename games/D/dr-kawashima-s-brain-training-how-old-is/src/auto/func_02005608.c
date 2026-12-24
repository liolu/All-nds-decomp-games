/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005474();                            /* extern */
s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
extern void **data_020d6224;

void func_02005608(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_02006e9c();
    temp_r2 = *data_020d6224;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_02005474();
    func_02006eb0(temp_r4);
}

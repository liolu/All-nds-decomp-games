/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02056958();                            /* extern */
s32 func_020578a4();                                /* extern */
M2C_UNK func_020578b8();                         /* extern */
extern void **data_02163e5c;

void func_02056af4(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_020578a4();
    temp_r2 = *data_02163e5c;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_02056958();
    func_020578b8(temp_r4);
}

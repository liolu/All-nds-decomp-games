/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bb6e4();                            /* extern */
s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */

void func_020bb7fc(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020bcd5c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020bb6e4();
    func_020bcd70(temp_r4);
}

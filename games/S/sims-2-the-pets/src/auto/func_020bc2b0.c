/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bb830();                            /* extern */
void *func_020bbd58();                        /* extern */

void func_020bc2b0(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return;
    }
    do {
        temp_r0                        = func_020bbd58(arg0 + 0x88);
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 8)   = 0;
        func_020bb830();
    } while (M2C_FIELD(arg0, s32 *, 0x88) != 0);
}

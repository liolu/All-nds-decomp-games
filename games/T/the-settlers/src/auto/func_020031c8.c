/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002710();                            /* extern */
void *func_02002d24();                        /* extern */

void func_020031c8(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return;
    }
    do {
        temp_r0                        = func_02002d24(arg0 + 0x88);
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 8)   = 0;
        func_02002710();
    } while (M2C_FIELD(arg0, s32 *, 0x88) != 0);
}

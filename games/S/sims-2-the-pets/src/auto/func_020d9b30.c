/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d9b30(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1 - 1);
    }
}

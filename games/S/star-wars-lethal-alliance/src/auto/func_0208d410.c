#include "m2c.h"

void func_0208d410(void *arg0, s32 arg1) {
    u16 *temp_r2;

    temp_r2  = M2C_FIELD(arg0, u16 **, 4);
    *temp_r2 = (*temp_r2 & ~0xC000) | ((arg1 << 0xE) & 0xC000);
}

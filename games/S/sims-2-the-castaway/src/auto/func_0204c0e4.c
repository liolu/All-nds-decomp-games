#include "m2c.h"

s32 func_02093e94(s32, M2C_UNK, M2C_UNK);           /* extern */
void *func_020a1884();                              /* extern */

void func_0204c0e4(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xC4) = func_02093e94(M2C_FIELD(func_020a1884(), s32 *, 0x14), arg1, 9);
}

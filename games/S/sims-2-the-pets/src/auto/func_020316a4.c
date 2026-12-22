/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02031614();                                /* extern */

void func_020316a4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = func_02031614();
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
}

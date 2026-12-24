#include "m2c.h"

s32 func_0209c128(s32);                             /* extern */
s32 *func_020a2934();                               /* extern */

void func_02052838(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = func_0209c128(*func_020a2934());
}

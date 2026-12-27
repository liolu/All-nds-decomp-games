/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02003640();                                /* extern */
extern void *data_02052694;

void func_ov001_02075d2c(void) {
    M2C_FIELD(data_02052694, s16 *, 0x5A) = (s16) ((func_02003640() & 7) + 0x14);
}

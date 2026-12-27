/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02008bb0();                         /* extern */
extern M2C_UNK data_0205fec8;

void func_02025420(s32 arg0) {
    M2C_FIELD(&data_0205fec8, s32 *, 8)    = (s32) (arg0 - 2);
    M2C_FIELD(&data_0205fec8, s32 *, 0xC)  = func_02008bb0(0x1E);
    M2C_FIELD(&data_0205fec8, s32 *, 0x10) = 0x1E;
}

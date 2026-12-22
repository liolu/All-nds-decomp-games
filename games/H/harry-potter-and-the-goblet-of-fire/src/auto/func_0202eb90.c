/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02004c18();                                /* extern */

void func_0202eb90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = 0x100;
    M2C_FIELD(arg0, s32 *, 4)   = 0xC0;
    M2C_FIELD(arg0, s16 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = func_02004c18();
}

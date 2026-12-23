/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02067614();                                /* extern */

void func_ov002_020ea094(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xBA)  = arg1;
    M2C_FIELD(arg0, s8 *, 0xBC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBB)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBD)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = func_02067614();
}

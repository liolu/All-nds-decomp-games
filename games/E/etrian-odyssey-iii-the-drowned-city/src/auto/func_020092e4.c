/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02009b7c();    /* extern */

void func_020092e4(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_02009b7c(arg0, 2, 1);
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204baac();                            /* extern */

void func_0204b980(void *arg0, s16 arg1, s8 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x704) = arg3;
    M2C_FIELD(arg0, s16 *, 0x70A) = arg1;
    M2C_FIELD(arg0, s8 *, 0x70C)  = arg2;
    func_0204baac();
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020428();                             /* extern */
s32 func_02020f10();                        /* extern */
s32 func_02077a48();                             /* extern */

s32 func_020549d4(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg1 * 0x18;
    if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1E4) + temp_r4), s32 *, 0x10) == 0) {
        if (func_02020f10(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0xD8), 0) != 0) {
            return func_02077a48(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1E4) + temp_r4), s32 *, 4) + 0x2B8);
        }
        if (func_02020428(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1E4) + temp_r4), s32 *, 4)) == 0x99A) {
            return 1;
        }
        return 0;
    }
    return 0;
}

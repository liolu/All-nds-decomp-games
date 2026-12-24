/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8a88();                             /* extern */
s32 func_02033c94();                             /* extern */
s32 func_0208f714();                          /* extern */
void *func_0208f7bc();                        /* extern */

s32 func_02077d90(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x48) == 2) && (func_02033c94(arg1) != 0) && (func_0208f714(arg0 + 0x10) != 0) &&
        (((u32) (M2C_FIELD(func_0208f7bc(arg0 + 0x10), u16 *, 2) << 0x12) >> 0x1F) != 0) && (func_01ff8a88(0x64) < 0x4BU)) {
        return 1;
    }
    return 0;
}

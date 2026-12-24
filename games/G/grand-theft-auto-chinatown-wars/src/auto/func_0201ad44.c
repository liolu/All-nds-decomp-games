/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b8d4();                                /* extern */
M2C_UNK func_0201b9f4();               /* extern */
s32 func_02100b30();                                /* extern */
s32 func_0213b004();                   /* extern */

s32 func_0201ad44(void *arg0) {
    s32 var_r0;

    var_r0 = func_02100b30();
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x10)  = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        func_0201b9f4(func_0201b8d4(), 1, 1);
        var_r0 = (s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF;
        if (var_r0 != 0) {
            var_r0 = func_0213b004(0xC, 0, 0);
        }
    }
    return var_r0;
}

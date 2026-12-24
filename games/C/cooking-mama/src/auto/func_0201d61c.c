/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_0202f564();            /* extern */
extern M2C_UNK func_0201d400;

void func_0201d61c(s32 arg0) {
    void *temp_r0;
    s32 var_r7;
    s32 temp_r6;

    temp_r6 = (s32) (arg0 + ((u32) (arg0 >> 2) >> 0x1D)) >> 3;
    var_r7  = 0;
    if (temp_r6 > 0) {
        do {
            temp_r0                         = func_0202f564(&func_0201d400, 0x10);
            M2C_FIELD(temp_r0, s32 *, 0x24) = var_r7;
            var_r7 += 1;
            M2C_FIELD(temp_r0, s32 *, 0x28) = temp_r6;
        } while (var_r7 < temp_r6);
    }
}

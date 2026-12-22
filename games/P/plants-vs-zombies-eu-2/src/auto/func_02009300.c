/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004ae4();                      /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
s32 func_02008dd4();                      /* extern */
void *func_02009154();                  /* extern */

void func_02009300(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r8;
    void *var_r5;

    var_r5  = arg0;
    temp_r4 = M2C_FIELD(var_r5, s32 *, 8);
    if (var_r5 == NULL) {
        return;
    }
loop_3:
    temp_r8                       = func_02006660();
    temp_r0                       = M2C_FIELD(var_r5, s32 *, 0xC) | 0x40;
    M2C_FIELD(var_r5, s32 *, 0xC) = temp_r0;
    if (temp_r0 & 4) {
        func_02004ae4(var_r5 + 0x18);
        var_r5 = NULL;
    }
    func_02006674(temp_r8);
    if (var_r5 == NULL) {
        return;
    }
    if (func_02008dd4(var_r5, (u8) ((u32) M2C_FIELD(var_r5, u32 *, 0xC) >> 8)) == 0x100) {
        return;
    }
    var_r5 = func_02009154(temp_r4, 1);
    if (var_r5 == NULL) {
        return;
    }
    goto loop_3;
}

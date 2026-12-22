/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02003300();             /* extern */
void *func_020062ec();                       /* extern */
M2C_UNK func_0209adfc();             /* extern */
extern s32 data_02148f04;

void func_0209a344(void) {
    s32 var_r8;
    void *temp_r0;

    var_r8 = 0;
    do {
        temp_r0                        = func_020062ec(1);
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0x200008;
        func_0209adfc(temp_r0, 2);
        M2C_FIELD((data_02148f04 + (var_r8 * 4)), void **, 0xC) = temp_r0;
        func_02003300(temp_r0, 2);
        var_r8 += 1;
    } while (var_r8 < 0x20);
}

/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02001dac();            /* extern */
extern s32 data_02148f04;

void func_0209a2fc(void) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD((data_02148f04 + (var_r5 * 4)), void **, 0xC);
        func_02001dac(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x18), M2C_FIELD(temp_r0, s32 *, 0x1C) + 0x20000);
        var_r5 += 1;
    } while (var_r5 < 0x20);
}

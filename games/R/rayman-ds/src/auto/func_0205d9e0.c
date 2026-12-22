/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006b8c(); /* extern */
extern s32 data_020c375c;
extern s32 data_020c3760;
extern s32 data_020c3764;
extern void *data_020c3768;
extern M2C_UNK data_020c379c;

void func_0205d9e0(void) {
    s32 var_r5;
    void *temp_r0;
    void *var_r4;

    var_r5 = data_020c3764;
    var_r4 = data_020c3768;
    func_02006b8c(&data_020c379c, 0, 0x400);
    temp_r0 = var_r4 + 0x783C;
    if (var_r4 != temp_r0) {
        do {
            M2C_FIELD(var_r4, s32 *, 0x20) = var_r5;
            var_r4 += 0x3C;
            var_r5 += 0x64;
        } while (var_r4 != temp_r0);
    }
    data_020c375c = 0;
    data_020c3760 = 0;
}

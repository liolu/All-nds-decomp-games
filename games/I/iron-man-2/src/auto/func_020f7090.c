/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0215fed4();                    /* extern */
extern void *data_021b3800;

void func_020f7090(void) {
    s32 var_r1;
    s32 var_r2;
    u8 temp_r0;
    void *var_r3;

    var_r1 = 0;
    var_r3 = data_021b3800;
    var_r2 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r3, u8 *, 0x44);
        if (temp_r0 != 0) {
            var_r1 += 1;
        }
        if (temp_r0 == 6) {
            var_r1 += 1;
        }
        var_r2 += 1;
        var_r3 += 1;
    } while (var_r2 < 0x16);
    func_0215fed4(0x32 * var_r1, 0x2C);
}

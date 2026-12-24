/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0207987c(void *);                      /* extern */
M2C_UNK func_0209b520(void *, void *, void *, M2C_UNK, void *); /* extern */
extern void *data_020f0fb0;

void func_02079cc8(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r3;
    void *temp_r4;

    if (data_020f0fb0 == NULL) {
        return;
    }
    var_r3 = 0;
loop_3:
    if (arg0 == M2C_FIELD((data_020f0fb0 + var_r3), s8 *, 0x74)) {
        M2C_FIELD((data_020f0fb0 + (var_r3 * 4)), s32 *, 0x84) = arg1;
    } else {
        var_r3 += 1;
        if (var_r3 < 0x10) {
            goto loop_3;
        }
    }
    temp_r4 = data_020f0fb0;
    if (temp_r4 == NULL) {
        return;
    }
    func_0207987c(temp_r4);
    temp_r3 = M2C_FIELD(temp_r4, s32 *, 0x60);
    func_0209b520(temp_r4 + 0xC, temp_r4 + 0x58, temp_r4 + 0x84 + (temp_r3 * 4), 0, temp_r4 + 0xC4 + (temp_r3 * 4));
}

/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
s32 func_020219f0();                          /* extern */
M2C_UNK func_020279b0();                    /* extern */
M2C_UNK func_02027a60();                 /* extern */
s32 func_020455c4();              /* extern */
extern void *data_0207be60;

void func_0205cdac(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r1;
    void *var_r4;

    var_r4 = arg0;
    if (M2C_FIELD(var_r4, s32 *, 0x7C) == 0) {
        M2C_FIELD(var_r4, s32 *, 0x74) = (s32) ((M2C_FIELD(var_r4, s32 *, 0x70) + 1) * (func_020219f0(var_r4 + 0x88) * 0xA));
    }
    temp_r5 = M2C_FIELD(var_r4, s32 *, 0x74);
    temp_r6 = M2C_FIELD(var_r4, s32 *, 0x78);
    temp_r7 = M2C_FIELD(var_r4, s32 *, 0x70);
    if (var_r4 != NULL) {
        var_r4 += 0x1C;
    }
    func_02027a60(M2C_FIELD(data_0207be60, s32 *, 0x108), var_r4);
    temp_r0 = func_02020c38(0x78);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_020455c4(temp_r0, temp_r5, temp_r6, temp_r7);
    }
    if (var_r1 != 0) {
        var_r1 += 0x1C;
    }
    func_020279b0(M2C_FIELD(data_0207be60, s32 *, 0x108), var_r1);
}

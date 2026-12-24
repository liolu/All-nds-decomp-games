/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_0210ce90();                                 /* extern */
M2C_UNK func_0210e7dc();                 /* extern */
s32 func_0212f5e4();                             /* extern */
M2C_UNK func_02135d3c();                    /* extern */
M2C_UNK func_02136e14();            /* extern */
extern M2C_UNK data_021f2a9c;

void func_0210ce2c(s32 arg0) {
    s32 temp_r0;
    s32 var_r3;
    s8 temp_r2;
    u8 var_r1;
    void *var_r4;

    var_r1 = M2C_FIELD(M2C_FIELD(&data_021f2a9c, void **, 0xC), u8 *, 0x22);
    if (var_r1 == 0) {
        var_r1 = func_0210ce90(arg0);
    }
    M2C_FIELD(M2C_FIELD(&data_021f2a9c, void **, 0xC), u8 *, 0x17) = var_r1;
    temp_r0                                                        = func_0212f5e4(0);
    if (temp_r0 != 0) {
        func_02135d3c(temp_r0, 0x20);
        func_0210e7dc(temp_r0, M2C_FIELD(&data_021f2a9c, void **, 0xC) + 0x18);
    }
    var_r3 = 0;
    var_r4 = M2C_FIELD(&data_021f2a9c, void **, 0xC);
loop_5:
    temp_r2 = M2C_FIELD(var_r4, s8 *, 0x18);
    if (((s32) temp_r2 < 0x20) || ((s32) temp_r2 > 0x7E)) {
        func_02136e14(M2C_FIELD(&data_021f2a9c, void **, 0xC) + 0x18, 0, 0xA);
        return;
    }
    var_r3 += 1;
    var_r4 += 1;
    if (var_r3 >= 0xA) {
        return;
    }
    goto loop_5;
}

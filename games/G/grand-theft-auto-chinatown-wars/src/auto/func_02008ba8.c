/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9590();                  /* extern */
M2C_UNK func_020089d0();       /* extern */
M2C_UNK func_02008a98();                      /* extern */
M2C_UNK func_02008c20();                            /* extern */
M2C_UNK func_02009640();                    /* extern */
s32 func_0200b414();                   /* extern */
M2C_UNK func_0200b484();                         /* extern */
extern M2C_UNK data_021716b8;

s32 func_02008ba8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;

    func_02008c20();
    func_020089d0(arg0, 0, 0x2000, 0);
    temp_r0 = func_01ff9590(&data_021716b8, 0x48);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_0200b414(temp_r0, 1, 0);
    }
    func_0200b484(var_r4);
    func_02009640(var_r4, 1);
    M2C_FIELD(arg0, s32 *, 0x42C) = var_r4;
    func_02008a98(arg0);
    temp_r0_2 = func_01ff9590(&data_021716b8, 0x48);
    var_r4_2  = temp_r0_2;
    if (var_r4_2 != 0) {
        var_r4_2 = func_0200b414(temp_r0_2, 0, 1);
    }
    func_0200b484(var_r4_2);
    func_02009640(var_r4_2, 1);
    M2C_FIELD(arg0, s32 *, 8) = var_r4_2;
    return 1;
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006990();                      /* extern */
s32 func_0200fb3c(); /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_02085804();                 /* extern */
extern s32 data_020ac754;
extern M2C_UNK data_020ba0a0;

void func_02013344(void *arg0) {
    s32 sp10;
    s32 temp_r0;
    s32 var_r1;
    void *var_r1_2;

    data_020ac754 = M2C_FIELD(arg0, s32 *, 0x48);
    temp_r0       = func_0206ab28(0x1C);
    var_r1        = temp_r0;
    if (var_r1 != 0) {
        sp10   = 0x1000;
        var_r1 = func_0200fb3c(temp_r0, 1, 1, 1, 5, 0, &sp10, 0);
    }
    func_020662d4(&data_020ba0a0, var_r1);
    var_r1_2 = arg0;
    if (arg0 != NULL) {
        var_r1_2 += 0x2C;
    }
    func_02085804(M2C_FIELD(arg0, s32 *, 8), var_r1_2);
    func_02006990(arg0);
}

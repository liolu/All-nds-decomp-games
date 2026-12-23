/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006990();                      /* extern */
s32 func_0200fb3c(); /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_02085804();                 /* extern */
extern M2C_UNK data_020ba0a0;

void func_0200d520(void *arg0) {
    s32 sp10;
    s32 var_r1;
    s32 var_r2;
    void *var_r1_2;

    var_r1 = func_0206ab28(0x1C);
    if (var_r1 != 0) {
        sp10 = 0x1000;
        if (M2C_FIELD(arg0, s32 *, 0x30) == 2) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        var_r1 = func_0200fb3c(var_r1, 1, 1, 1, 5, 0, &sp10, var_r2);
    }
    func_020662d4(&data_020ba0a0, var_r1);
    var_r1_2 = arg0;
    if (arg0 != NULL) {
        var_r1_2 += 0x2C;
    }
    func_02085804(M2C_FIELD(arg0, s32 *, 8), var_r1_2);
    func_02006990(arg0);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffba00();                           /* extern */
M2C_UNK func_020706e0();                 /* extern */
M2C_UNK func_02070f38();            /* extern */
M2C_UNK func_02075f4c();          /* extern */
s32 func_020760c0();                             /* extern */

void func_02070ee0(void *arg0, s32 arg1) {
    s32 var_r1;
    void *temp_r6;

    temp_r6 = func_01ffba00(arg1);
    func_02075f4c(func_020760c0(arg1), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    var_r1                       = M2C_FIELD(temp_r6, s32 *, 0x18);
    if (0x6000 & M2C_FIELD(temp_r6, u16 *, 0)) {
        var_r1 -= 1;
    }
    func_020706e0(arg0, var_r1);
    func_02070f38(arg0, 0, 0);
}

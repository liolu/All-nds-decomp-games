/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f42c();                      /* extern */
M2C_UNK func_02033838();               /* extern */
M2C_UNK func_02033910();                         /* extern */
s32 func_02039e28();                   /* extern */
M2C_UNK func_0205ba88();                            /* extern */
M2C_UNK func_0205cf18();                         /* extern */
extern s32 data_02106a68;

void func_0203c3b4(void *arg0) {
    s32 var_r5;

    func_0205cf18(arg0 + 0x628);
    func_02033910(M2C_FIELD(arg0, s32 *, 0x624));
    func_0201f42c(arg0);
    func_0205ba88();
    var_r5 = 0;
    do {
        func_02033838(func_02039e28(data_02106a68, var_r5 + 1, 1), 0, 0);
        func_02039e28(data_02106a68, var_r5 + 1, 1);
        func_02033910();
        var_r5 += 1;
    } while (var_r5 < 6);
}

#include "m2c.h"

s32 *func_020347c0();                 /* extern */
M2C_UNK func_02038d44();                         /* extern */
s32 func_0206f0d4();                             /* extern */
extern M2C_UNK data_021ba59c;

void func_0206f190(s32 arg0) {
    s32 *temp_r4;
    s32 *temp_r4_2;
    s32 var_r6;

    if (arg0 == -1) {
        var_r6 = 0;
        do {
            temp_r4 = func_020347c0(&data_021ba59c, var_r6);
            if (func_0206f0d4(var_r6) != 0) {
                func_02038d44(*temp_r4);
            }
            var_r6 += 1;
        } while (var_r6 < 0x40);
        return;
    }
    temp_r4_2 = func_020347c0(&data_021ba59c, arg0);
    if (func_0206f0d4(arg0) == 0) {
        return;
    }
    func_02038d44(*temp_r4_2);
}

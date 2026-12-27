#include "m2c.h"

s32 func_020631b0();                        /* extern */
M2C_UNK func_02063568();     /* extern */
M2C_UNK func_0206ae08();                   /* extern */
M2C_UNK func_0206ae14();                   /* extern */
M2C_UNK func_0206ae28();                   /* extern */
extern s32 data_0211520c;

void func_02062e88(M2C_UNK arg0) {
    M2C_UNK sp0;
    s32 var_r6;

    func_0206ae08(&sp0);
    func_0206ae28(&sp0);
    var_r6 = 0;
    do {
        if (func_020631b0(data_0211520c, var_r6) != 0) {
            func_02063568(arg0, &sp0, var_r6);
        }
        var_r6 += 1;
    } while (var_r6 < 0x66);
    func_0206ae14(&sp0);
}

#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK func_0208e278(s32, u32, M2C_UNK);           /* extern */
M2C_UNK func_020a7ccc();                            /* extern */
extern M2C_UNK func_0208cf50;
extern M2C_UNK func_0208d09c;
extern M2C_UNK func_0208d45c;
extern M2C_UNK func_0208dab8;

void func_0208ce98(u32 arg0, M2C_UNK arg1) {
    s32 var_r4;

    func_020a7ccc();
    var_r4 = 0;
    if (arg0 <= 1U) {
        var_r4 = func_0205960c(&func_0208d09c, &func_0208d45c, &func_0208dab8, 0, 0x8C, 0);
    } else if (arg0 == 2) {
        var_r4 = func_0205960c(&func_0208cf50, NULL, NULL, 0, 0x8C, 0);
    } else {
        func_02006c74();
    }
    if (var_r4 != 0) {
        func_0208e278(var_r4, arg0, arg1);
        return;
    }
    func_02006c74();
}

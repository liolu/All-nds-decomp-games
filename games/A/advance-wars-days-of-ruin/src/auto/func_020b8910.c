#include "m2c.h"

M2C_UNK func_020b1c78();                     /* extern */
M2C_UNK func_020b22a4(); /* extern */
M2C_UNK func_020b895c();                            /* extern */
extern M2C_UNK data_021290b4;

void func_020b8910(void) {
    s32 var_r6;
    s32 var_r7;

    func_020b895c();
    var_r6 = 0;
    var_r7 = 0x27;
    do {
        func_020b22a4(4, var_r7, &data_021290b4, var_r6);
        var_r6 += 1;
        var_r7 += 0x10;
    } while (var_r6 < 6);
    func_020b1c78(0);
}

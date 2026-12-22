#include "m2c.h"

u32 func_0202f248();                                /* extern */
M2C_UNK func_02037638();                /* extern */
M2C_UNK func_02037994();                            /* extern */
M2C_UNK func_02037abc();                            /* extern */
s32 func_02037b8c();                                /* extern */

s32 func_02037bc4(void) {
    u32 var_r2;

    func_02037994();
    if (func_02037b8c() != 0) {
        var_r2 = func_0202f248();
        if (var_r2 > 0x63U) {
            var_r2 = 0x63;
        }
        func_02037638(8, 0xFFFF2D10 - var_r2);
        func_02037abc();
        return 1;
    }
    return 0;
}

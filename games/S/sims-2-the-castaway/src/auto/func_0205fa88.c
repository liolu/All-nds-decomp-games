/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0205f05c(s32 *);                       /* extern */
M2C_UNK func_0205f090(s32 *, void *);               /* extern */

s32 func_0205fa88(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_r4;
    void *var_r5;

    func_0205f05c(arg2);
    var_r4 = 0;
    do {
        var_r5 = M2C_FIELD((arg0 + (var_r4 * 4)), void **, 0xC);
        if (var_r5 != NULL) {
            do {
                if (M2C_FIELD(var_r5, s32 *, 0x28) == arg1) {
                    func_0205f090(arg2, var_r5);
                }
                var_r5 = M2C_FIELD(var_r5, void **, 0x40);
            } while (var_r5 != NULL);
        }
        var_r4 += 1;
    } while (var_r4 < 0x29);
    return *arg2;
}

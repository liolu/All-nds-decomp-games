#include "m2c.h"

M2C_UNK func_021216cc();                 /* extern */
M2C_UNK func_02122a88();                      /* extern */

void func_0212179c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_021216cc(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_02122a88(M2C_FIELD(arg0, void **, 0x14));
    func_02122a88(arg0);
}

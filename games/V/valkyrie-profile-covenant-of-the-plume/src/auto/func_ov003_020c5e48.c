/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02080104();                  /* extern */
M2C_UNK func_ov003_020bea74(); /* extern */
M2C_UNK func_ov003_020c5d68();                /* extern */

void func_ov003_020c5e48(void *arg0, s8 arg1) {
    s32 var_r2;
    void *temp_r1;

    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 0xD0);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x1C) = arg1;
        M2C_FIELD(temp_r1, s8 *, 0x1A) = 1;
    } while (var_r2 < 2);
    func_02080104(arg0, arg1);
    if (arg1 != 0) {
        func_ov003_020c5d68(arg0);
        return;
    }
    func_ov003_020bea74(M2C_FIELD(arg0, s32 *, 0xCC), 0, 0, 0, 0);
}

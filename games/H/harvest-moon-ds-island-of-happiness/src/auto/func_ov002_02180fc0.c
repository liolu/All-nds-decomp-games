#include "m2c.h"

M2C_UNK func_ov002_02181068();           /* extern */
M2C_UNK func_ov002_02183684();                      /* extern */

void func_ov002_02180fc0(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 5) <= 0) {
        return;
    }
    do {
        func_ov002_02181068(arg0, var_r4);
        func_ov002_02183684();
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 5));
}

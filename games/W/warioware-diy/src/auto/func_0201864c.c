/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002878();                      /* extern */
M2C_UNK func_0201856c();                         /* extern */
extern M2C_UNK data_020c0a28;

void *func_0201864c(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0a28;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 4);
    var_r1                         = 1;
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_0201856c(0x1E5);
    }
    func_02002878(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_0204edf0();  /* extern */

void func_0205009c(void *arg0) {
    u16 var_r2;

    var_r2 = M2C_FIELD(arg0, s8 *, 0x38) * 2;
    if (((s32) M2C_FIELD(arg0, s8 *, 0x10) > 0) || (M2C_FIELD(arg0, u8 *, 0x30) != 0)) {
        var_r2 += 1;
    }
    func_0204edf0(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C),
                  (s32) var_r2);
}

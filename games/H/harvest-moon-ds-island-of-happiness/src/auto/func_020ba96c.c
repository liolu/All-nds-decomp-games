#include "m2c.h"

s32 func_02049c08();                /* extern */
s32 func_0205eb48();                          /* extern */
M2C_UNK func_0205fbc8(); /* extern */
s32 func_0205ff18();                             /* extern */
s32 func_0205ff4c();                             /* extern */

void func_020ba96c(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    if (func_0205ff18(M2C_FIELD(arg0, void **, 4) + 0x5C) == 0) {
        return;
    }
    temp_r4 = func_02049c08(3, 5) * 0x1E;
    if (func_0205ff4c(M2C_FIELD(arg0, void **, 4) + 0x5C) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 4);
        func_0205fbc8(temp_r0 + 0x5C, 0, M2C_FIELD(temp_r0, s32 *, 0x44), temp_r4, 0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    func_0205fbc8(temp_r5 + 0x5C, 4, func_0205eb48(temp_r5), temp_r4, 0);
}

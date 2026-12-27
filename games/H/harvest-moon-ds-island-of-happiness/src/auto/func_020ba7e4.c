#include "m2c.h"

s32 func_02049c08();                /* extern */
s32 func_0205eb48();                          /* extern */
M2C_UNK func_0205fbc8(); /* extern */
M2C_UNK func_0205fd74();             /* extern */
s32 func_0205ff18();                             /* extern */
s32 func_0205ff4c();                             /* extern */

void func_020ba7e4(void *arg0) {
    s32 temp_r4;
    void *temp_r1;
    void *temp_r5;

    if (func_0205ff18(M2C_FIELD(arg0, void **, 4) + 0x5C) == 0) {
        return;
    }
    temp_r4 = func_02049c08(0x1E, 0x3C);
    if (func_0205ff4c(M2C_FIELD(arg0, void **, 4) + 0x5C) != 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 4);
        func_0205fbc8(temp_r1 + 0x5C, 4, M2C_FIELD(temp_r1, s32 *, 0x44), temp_r4, 0);
        func_0205fd74(M2C_FIELD(arg0, void **, 4) + 0x5C, 0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    func_0205fbc8(temp_r5 + 0x5C, 4, func_0205eb48(temp_r5), temp_r4, 0);
}

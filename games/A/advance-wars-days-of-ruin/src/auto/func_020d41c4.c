#include "m2c.h"

M2C_UNK func_020b78ac();                            /* extern */
M2C_UNK func_020d1b80();                            /* extern */
s32 func_020d3f48();                                /* extern */
s32 func_020d4060();                                /* extern */
M2C_UNK func_020d4110();                            /* extern */
extern void *data_027e0058;

void func_020d41c4(void) {
    M2C_UNK (*temp_r0)();

    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x40);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_020d1b80();
    M2C_FIELD(M2C_FIELD(data_027e0058, void **, 0), s16 *, 0x52B0) = 3;
    if (func_020d3f48() != 0) {
        func_020b78ac();
        return;
    }
    if (func_020d4060() == 0) {
        return;
    }
    func_020d4110();
}

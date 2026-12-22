#include "m2c.h"

M2C_UNK func_020d3d24();                            /* extern */
extern void *data_027e0058;

void func_020d4ae8(void) {
    M2C_UNK (*temp_r0)();
    M2C_UNK (*temp_r0_2)();

    func_020d3d24();
    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x4C);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x50);
    if (temp_r0_2 == NULL) {
        return;
    }
    temp_r0_2();
}

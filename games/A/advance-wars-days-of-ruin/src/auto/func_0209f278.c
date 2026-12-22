#include "m2c.h"

M2C_UNK func_02082994();                            /* extern */
M2C_UNK func_020d4b30();                            /* extern */
extern void *data_027e0058;

void func_0209f278(void) {
    M2C_UNK (*temp_r0)();

    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x50);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_020d4b30();
    func_02082994();
}

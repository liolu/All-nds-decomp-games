/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_02060d84;

void func_0202a4e0(void) {
    u8 temp_r0;
    void *var_r1;

    var_r1 = data_02060d84;
    if (var_r1 == NULL) {
        return;
    }
    do {
        temp_r0 = M2C_FIELD(var_r1, u8 *, 0x11);
        if ((temp_r0 != 0) && (temp_r0 != 0xFF)) {
            M2C_FIELD(var_r1, u16 *, 0x12) = (u16) (M2C_FIELD(var_r1, u16 *, 0x12) & ~1);
            M2C_FIELD(var_r1, u16 *, 0x12) = (u16) (M2C_FIELD(var_r1, u16 *, 0x12) | 2);
        }
        var_r1 = M2C_FIELD(var_r1, void **, 0xC);
    } while (var_r1 != NULL);
}

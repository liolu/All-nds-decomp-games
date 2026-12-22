#include "m2c.h"

extern void *data_027e0058;

void func_020d5514(void) {
    M2C_UNK (*temp_r0)();

    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x44);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    M2C_FIELD(M2C_FIELD(data_027e0058, void **, 0), s16 *, 0x52B4) = 0xA;
}

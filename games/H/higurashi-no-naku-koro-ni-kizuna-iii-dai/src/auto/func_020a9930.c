#include "m2c.h"

void func_020a9930(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xA4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x10) & ~0x4000);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x10) & ~0x4000);
    }
}

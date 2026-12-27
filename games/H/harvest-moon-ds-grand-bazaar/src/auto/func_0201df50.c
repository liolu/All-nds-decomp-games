#include "m2c.h"

void *func_0201e334();                              /* extern */
extern void *data_0215de24;

void func_0201df50(void) {
    void *temp_r0;

    temp_r0                              = func_0201e334();
    data_0215de24                        = temp_r0;
    M2C_FIELD(temp_r0, s16 *, 0x58)      = 0;
    M2C_FIELD(data_0215de24, s8 *, 0x63) = -1;
}

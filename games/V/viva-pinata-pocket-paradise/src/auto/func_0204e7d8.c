/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0207ae28();       /* extern */
extern M2C_UNK data_020c3bb8;

void func_0204e7d8(void) {
    void *temp_r0;

    if (M2C_FIELD(&data_020c3bb8, void **, 0x2C) == NULL) {
        temp_r0                                  = func_0207ae28(0x19E6, 0x2EA8, 0xA9, 0xC, 1);
        M2C_FIELD(&data_020c3bb8, void **, 0x2C) = temp_r0;
        M2C_FIELD(temp_r0, s8 *, 0x1F)           = 0xA;
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0207ae28();       /* extern */
extern M2C_UNK data_020c3bb8;

void func_0204e7a8(void) {
    void *temp_r0;

    if (M2C_FIELD(&data_020c3bb8, void **, 0x30) == NULL) {
        temp_r0                                  = func_0207ae28(0x19E5, 0x2EA8, 0xAA, 0x37, 1);
        M2C_FIELD(&data_020c3bb8, void **, 0x30) = temp_r0;
        M2C_FIELD(temp_r0, s8 *, 0x1F)           = 0xA;
    }
}

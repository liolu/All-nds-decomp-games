/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c911c;

void func_02081a88(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_020c911c, void **, 4), void **, 0xA4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0)  = (void *) M2C_FIELD(&data_020c911c, void **, 4);
        M2C_FIELD(temp_r1, s8 *, 8)     = 0;
        M2C_FIELD(temp_r1, s32 *, 0x44) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x38) = 0;
    }
}

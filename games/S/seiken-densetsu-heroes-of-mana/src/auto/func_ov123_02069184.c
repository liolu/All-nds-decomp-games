#include "m2c.h"

extern M2C_UNK data_0203a44c;

void func_ov123_02069184(void) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_0203a44c, void **, 4), s32 **, 0xA4);
    if (temp_r1 != NULL) {
        *temp_r1 = 0;
    }
}

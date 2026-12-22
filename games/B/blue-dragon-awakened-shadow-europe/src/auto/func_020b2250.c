#include "m2c.h"

M2C_UNK **func_0207d4a4();                   /* extern */
M2C_UNK func_020b1e08();                            /* extern */
extern M2C_UNK data_020fefa4;
extern M2C_UNK **data_02167078;

void func_020b2250(void) {
    M2C_UNK **temp_r0;

    if (data_02167078 == NULL) {
        temp_r0 = func_0207d4a4(0x6C);
        if (temp_r0 != NULL) {
            func_020b1e08();
            *temp_r0 = &data_020fefa4;
        }
        data_02167078 = temp_r0;
    }
    M2C_FIELD(data_02167078, s32 *, 0x34) = 0x82;
}

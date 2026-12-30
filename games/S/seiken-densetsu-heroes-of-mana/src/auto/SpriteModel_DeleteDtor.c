#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
extern M2C_UNK data_ov004_020c9b48;

void *SpriteModel_DeleteDtor(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9b48;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x60);
    if (temp_r0 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x5C);
    if (temp_r0_2 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0_2 + 4))(temp_r0_2);
    }
    MSL_OperatorDelete(arg0);
    return arg0;
}

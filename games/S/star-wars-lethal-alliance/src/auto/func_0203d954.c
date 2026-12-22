#include "m2c.h"

M2C_UNK func_02019bf4(); /* extern */
M2C_UNK func_0207ab28();                            /* extern */
extern M2C_UNK data_020dcca0;
extern M2C_UNK data_020dccfc;
extern void **data_020ec368;

void *func_0203d954(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*data_020ec368, void *(**) (void **, M2C_UNK), 8)(data_020ec368, 0x14C);
    if (temp_r0 == NULL) {
        func_0207ab28();
    }
    if (temp_r0 != NULL) {
        func_02019bf4(temp_r0, arg0, arg1, arg2);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020dcca0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_020dccfc;
    }
    return temp_r0;
}

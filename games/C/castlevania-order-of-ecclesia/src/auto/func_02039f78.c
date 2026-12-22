#include "m2c.h"

s32 func_02032cbc();              /* extern */
s32 func_02032d54();              /* extern */
void *func_020331e4();                              /* extern */
extern M2C_UNK data_02149048;

void *func_02039f78(M2C_UNK arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = func_020331e4();
    if (arg1 != 0) {
        if (func_02032cbc(arg0, &data_02149048) == 0) {
            return NULL;
        }
        M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_02149048;
        goto block_7;
    }
    if (func_02032d54(arg0, &data_02149048) == 0) {
        return NULL;
    }
    M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_02149048;
block_7:
    if (temp_r4 == NULL) {
        return NULL;
    }
    return temp_r4;
}

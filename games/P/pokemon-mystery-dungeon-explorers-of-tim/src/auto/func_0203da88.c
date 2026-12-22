#include "m2c.h"

M2C_UNK func_02001150();                        /* extern */
M2C_UNK func_0202706c();                          /* extern */
extern M2C_UNK data_020a8668;

void func_0203da88(void) {
    if (M2C_FIELD(&data_020a8668, s8 **, 4) == NULL) {
        return;
    }
    func_0202706c(*M2C_FIELD(&data_020a8668, s8 **, 4));
    func_02001150(M2C_FIELD(&data_020a8668, s8 **, 4));
    M2C_FIELD(&data_020a8668, s8 **, 4) = NULL;
}

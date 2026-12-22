#include "m2c.h"

M2C_UNK func_02001150();                        /* extern */
M2C_UNK func_02025e3c();                          /* extern */
extern M2C_UNK data_020a84a0;

void func_0202dc90(void) {
    if (M2C_FIELD(&data_020a84a0, s8 **, 4) == NULL) {
        return;
    }
    func_02025e3c(*M2C_FIELD(&data_020a84a0, s8 **, 4));
    func_02001150(M2C_FIELD(&data_020a84a0, s8 **, 4));
    M2C_FIELD(&data_020a84a0, s8 **, 4) = NULL;
}

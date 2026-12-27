#include "m2c.h"

M2C_UNK func_020983d8(void *);                      /* extern */
M2C_UNK func_02098648(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
extern M2C_UNK data_0218892c;

void *func_02085770(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218892c;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x93C8);
    if (temp_r4 != NULL) {
        func_02098648(temp_r4);
        func_020bf288(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x93C4);
    if (temp_r4_2 != NULL) {
        func_020983d8(temp_r4_2);
        func_020bf288(temp_r4_2);
    }
    func_020bf288(arg0);
    return arg0;
}

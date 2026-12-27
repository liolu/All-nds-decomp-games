#include "m2c.h"

M2C_UNK func_020a25d4(void *);                      /* extern */
M2C_UNK func_020a2834(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_02193aa4;

void *func_02099884(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02193aa4;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x93C8);
    if (temp_r4 != NULL) {
        func_020a2834(temp_r4);
        func_020ca164(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x93C4);
    if (temp_r4_2 != NULL) {
        func_020a25d4(temp_r4_2);
        func_020ca164(temp_r4_2);
    }
    func_020ca164(arg0);
    return arg0;
}

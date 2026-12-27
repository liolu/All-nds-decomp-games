#include "m2c.h"

M2C_UNK func_020a25d4(void *);                      /* extern */
M2C_UNK func_020a2834(void *);                      /* extern */
M2C_UNK func_020a2ab0(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_02193a80;

void *func_0209b340(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02193a80;
    temp_r5                        = M2C_FIELD(arg0, void **, 0xD538);
    if (temp_r5 != NULL) {
        func_020a2ab0(temp_r5);
        func_020ca164(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xD534);
    if (temp_r5_2 != NULL) {
        func_020a2834(temp_r5_2);
        func_020ca164(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, void **, 0xD530);
    if (temp_r5_3 != NULL) {
        func_020a25d4(temp_r5_3);
        func_020ca164(temp_r5_3);
    }
    func_020ca164(arg0);
    return arg0;
}

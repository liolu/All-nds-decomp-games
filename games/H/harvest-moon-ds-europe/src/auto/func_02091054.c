#include "m2c.h"

M2C_UNK func_020983d8(void *);                      /* extern */
M2C_UNK func_02098648(void *);                      /* extern */
M2C_UNK func_020988d4(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
extern M2C_UNK data_02188a00;

void *func_02091054(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02188a00;
    temp_r5                        = M2C_FIELD(arg0, void **, 0xD538);
    if (temp_r5 != NULL) {
        func_020988d4(temp_r5);
        func_020bf288(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xD534);
    if (temp_r5_2 != NULL) {
        func_02098648(temp_r5_2);
        func_020bf288(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, void **, 0xD530);
    if (temp_r5_3 != NULL) {
        func_020983d8(temp_r5_3);
        func_020bf288(temp_r5_3);
    }
    func_020bf288(arg0);
    return arg0;
}

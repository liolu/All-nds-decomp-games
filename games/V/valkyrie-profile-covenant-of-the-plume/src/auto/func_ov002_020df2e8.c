#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_ov002_020dc894();                /* extern */
extern M2C_UNK data_ov002_020f3e0c;

void *func_ov002_020df2e8(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f3e0c;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_ov002_020dc894(temp_r4);
            func_0204e410(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_0204e410(arg0);
    return arg0;
}

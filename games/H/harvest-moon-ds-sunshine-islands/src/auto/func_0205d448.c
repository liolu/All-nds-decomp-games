#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0205d67c();                      /* extern */
extern M2C_UNK data_020bfe9c;

void *func_0205d448(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bfe9c;
    temp_r1                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 4)    = NULL;
    }
    func_0205d67c(arg0);
    func_02029180(arg0);
    return arg0;
}

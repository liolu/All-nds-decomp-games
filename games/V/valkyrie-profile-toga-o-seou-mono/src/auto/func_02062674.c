#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0204ff1c(void *);                      /* extern */
extern M2C_UNK data_020a0c08;
extern M2C_UNK data_020a0c34;

void *func_02062674(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a0c08;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020a0c34;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0xD8);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0xD8) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    func_0204ff1c(arg0);
    func_0204e410(arg0);
    return arg0;
}

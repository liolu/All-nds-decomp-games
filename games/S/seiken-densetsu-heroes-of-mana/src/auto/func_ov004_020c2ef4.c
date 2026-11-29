#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_ov004_020be6e8(void *);                /* extern */
extern M2C_UNK data_ov004_020ca298;

void *func_ov004_020c2ef4(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020ca298;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x3C);
    if (temp_r0 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
    }
    func_ov004_020be6e8(arg0);
    func_02031a80(arg0);
    return arg0;
}

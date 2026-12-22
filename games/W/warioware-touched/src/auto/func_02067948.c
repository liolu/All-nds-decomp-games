/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02113b48;
extern M2C_UNK data_02113b60;

M2C_UNK *func_02067948(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x10);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return &data_02113b48;
        case 3:
            return &data_02113b60;
        default:
            return NULL;
    }
}

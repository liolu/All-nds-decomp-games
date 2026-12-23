/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083048();                            /* extern */
extern M2C_UNK data_020a2a7c;

void *func_02075d68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2a7c;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02083048();
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02083048();
    }
    return arg0;
}

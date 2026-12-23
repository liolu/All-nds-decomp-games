/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e128();                            /* extern */
extern M2C_UNK data_021261e0;

void *func_02095f3c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021261e0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0200e128();
    }
    return arg0;
}

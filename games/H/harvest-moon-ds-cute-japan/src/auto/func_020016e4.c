/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020014ec();                            /* extern */
M2C_UNK func_020c8c8c();                         /* extern */
extern M2C_UNK data_021899b0;
extern M2C_UNK data_021899f8;
extern s32 data_021ed6e0;

void *func_020016e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021899b0;
    func_020014ec();
    func_020c8c8c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021899f8;
    data_021ed6e0                  = 0;
    return arg0;
}

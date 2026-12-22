/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021538();                            /* extern */
extern M2C_UNK data_02070f8c;
extern M2C_UNK data_02070fb0;

void *func_0202136c(void *arg0) {
    func_02021538();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02070f8c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_02070fb0;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    return arg0;
}

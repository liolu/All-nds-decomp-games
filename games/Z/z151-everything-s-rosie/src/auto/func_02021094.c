/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021260();                            /* extern */
extern M2C_UNK data_0206daec;
extern M2C_UNK data_0206db10;

void *func_02021094(void *arg0) {
    func_02021260();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206daec;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0206db10;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    return arg0;
}

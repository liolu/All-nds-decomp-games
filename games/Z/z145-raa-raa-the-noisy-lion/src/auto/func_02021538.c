/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020212c0();                            /* extern */
extern M2C_UNK data_02070fdc;
extern M2C_UNK data_02071000;

void *func_02021538(void *arg0) {
    func_020212c0();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02070fdc;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_02071000;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    return arg0;
}

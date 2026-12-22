/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020fe8();                            /* extern */
extern M2C_UNK data_0206db3c;
extern M2C_UNK data_0206db60;

void *func_02021260(void *arg0) {
    func_02020fe8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206db3c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0206db60;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    return arg0;
}

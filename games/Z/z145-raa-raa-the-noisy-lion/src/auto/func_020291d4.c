/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202857c();                            /* extern */
extern M2C_UNK data_020716e4;
extern M2C_UNK data_020716f8;

void *func_020291d4(void *arg0) {
    func_0202857c();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020716e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_020716f8;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    return arg0;
}

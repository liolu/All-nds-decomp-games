/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020282a4();                            /* extern */
extern M2C_UNK data_0206e244;
extern M2C_UNK data_0206e258;

void *func_02028efc(void *arg0) {
    func_020282a4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206e244;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0206e258;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    return arg0;
}

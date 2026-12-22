/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034f74();                            /* extern */
extern M2C_UNK data_02072668;

void *func_0203393c(void *arg0, s16 arg1, s32 arg2) {
    func_02034f74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02072668;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg2;
    M2C_FIELD(arg0, s16 *, 0x20)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}

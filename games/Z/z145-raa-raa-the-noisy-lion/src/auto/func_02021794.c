/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021c3c();                      /* extern */
extern M2C_UNK data_02071020;

void *func_02021794(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02071020;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_02021c3c(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}

/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201b04c();       /* extern */
extern M2C_UNK data_020f487c;

void *func_020b8a60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f487c;
    func_0201b04c(arg0 + 4, 0, 0x58);
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 8)     = 0;
    M2C_FIELD(arg0, s32 *, 0x58)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x54)   = 0;
    M2C_FIELD(arg0, s8 *, 0x2920) = 0;
    return arg0;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020272bc();                      /* extern */
M2C_UNK func_0202b4b8();                      /* extern */
extern M2C_UNK data_02111638;

void *func_02039d1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111638;
    func_020272bc(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x32) = 0;
    func_0202b4b8(arg0 + 0x14);
    func_0202b4b8(arg0 + 0x24);
    return arg0;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020272bc();                      /* extern */
M2C_UNK func_0203774c();                      /* extern */
M2C_UNK func_0203921c();                      /* extern */
M2C_UNK func_0204253c();                            /* extern */
extern M2C_UNK data_021124cc;

void *func_02042ac0(void *arg0) {
    func_0204253c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021124cc;
    func_0203774c(arg0 + 0x6C);
    func_0203921c(arg0 + 0x80);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    func_020272bc(arg0 + 0xE8);
    return arg0;
}

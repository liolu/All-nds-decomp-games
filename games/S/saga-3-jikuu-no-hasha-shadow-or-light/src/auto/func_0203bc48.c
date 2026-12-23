/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204cecc();                            /* extern */
extern M2C_UNK data_02111774;

void *func_0203bc48(void *arg0) {
    func_0204cecc();
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111774;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0xFFFFF000;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    return arg0;
}

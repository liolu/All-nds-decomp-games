/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020685ac();                      /* extern */
extern M2C_UNK data_0209f504;
extern M2C_UNK data_0209f508;

void func_0202803c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCC)       = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_0209f504;
    M2C_FIELD(arg0, M2C_UNK **, 0xEC) = &data_0209f508;
    M2C_FIELD(arg0, s32 *, 0x128)     = arg1;
    M2C_FIELD(arg0, s32 *, 0x12C)     = arg1;
    func_020685ac(arg0 + 0x128);
}

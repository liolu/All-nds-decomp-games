/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005e10();                            /* extern */
M2C_UNK func_02041dc4();  /* extern */
M2C_UNK func_0204cf64();                      /* extern */
extern M2C_UNK data_020a081c;
extern M2C_UNK data_020a285c;

void *func_02007a0c(void *arg0) {
    func_02005e10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a285c;
    func_02041dc4(arg0 + 0x44, 0, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s16 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x2E)   = 0;
    M2C_FIELD(arg0, s16 *, 0x30)   = 0;
    M2C_FIELD(arg0, s16 *, 0x32)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a081c;
    M2C_FIELD(arg0, void **, 0x18) = (void *) (arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x1C)   = 1;
    func_0204cf64(arg0);
    return arg0;
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004c68();                            /* extern */
M2C_UNK func_02039794();                      /* extern */
M2C_UNK func_020d270c();                         /* extern */
extern M2C_UNK data_0212c370;
extern M2C_UNK data_0212c394;
extern M2C_UNK data_0212c438;

void *func_02042d80(void *arg0) {
    func_02004c68();
    func_020d270c(arg0 + 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0212c370;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0212c394;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0212c438;
    func_02039794(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x34F;
    M2C_FIELD(arg0, s8 *, 0x58)  = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return arg0;
}

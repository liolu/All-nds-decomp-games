/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004c68();                            /* extern */
extern M2C_UNK data_0212c254;
extern M2C_UNK data_0212c278;

void *func_02042c0c(void *arg0, s32 arg1, void *arg2) {
    func_02004c68();
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212c254;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0212c278;
    M2C_FIELD(arg0, s8 *, 0x14)    = 1;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    M2C_FIELD(arg0, s16 *, 0x16)   = 0;
    M2C_FIELD(arg0, s16 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x20)   = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x22)   = (s16) M2C_FIELD(arg2, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x24)   = (s16) M2C_FIELD(arg2, s16 *, 4);
    return arg0;
}

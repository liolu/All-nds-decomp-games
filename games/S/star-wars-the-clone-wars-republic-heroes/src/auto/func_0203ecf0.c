/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202b8c4();                  /* extern */
extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020a7d58;
extern M2C_UNK data_020a7ef4;
extern M2C_UNK data_020a95c8;

void *func_0203ecf0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209fdbc;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a95c8;
    M2C_FIELD(arg0, s32 *, 8)      = 0x99;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a7d58;
    M2C_FIELD(arg0, s32 *, 0xC)    = func_0202b8c4(arg1, &data_020a7ef4);
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    return arg0;
}

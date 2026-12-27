/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02132a50();                    /* extern */
M2C_UNK func_02132de0();       /* extern */
extern M2C_UNK data_02163ab4;

void func_02103e40(void *arg0) {
    func_02132a50(M2C_FIELD(&data_02163ab4, s32 *, 0x20), arg0 + 0x10);
    func_02132de0(arg0 + 0x10, 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 2;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x32)  = 0;
    M2C_FIELD(arg0, s8 *, 0x33)  = 0;
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02043130();                            /* extern */
extern M2C_UNK data_0205fabc;

void *func_02043adc(void *arg0) {
    func_02043130();
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205fabc;
    M2C_FIELD(arg0, s8 *, 0x34)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s16 *, 0x28)   = 0;
    M2C_FIELD(arg0, s16 *, 0x2A)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x30)   = 0;
    M2C_FIELD(arg0, s16 *, 0x32)   = 0;
    return arg0;
}

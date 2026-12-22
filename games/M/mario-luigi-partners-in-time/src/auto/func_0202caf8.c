/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202a710();                            /* extern */
extern M2C_UNK data_02059c18;

void *func_0202caf8(void *arg0) {
    func_0202a710();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02059c18;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x30)   = 0xA8;
    M2C_FIELD(arg0, s16 *, 0x34)   = 5;
    M2C_FIELD(arg0, s16 *, 0x36)   = 2;
    M2C_FIELD(arg0, s16 *, 0x38)   = 0;
    return arg0;
}

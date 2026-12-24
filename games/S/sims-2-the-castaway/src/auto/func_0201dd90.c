#include "m2c.h"

M2C_UNK func_0204d638(void *);                      /* extern */
M2C_UNK func_020a3f2c(void *);                      /* extern */
extern M2C_UNK data_020b8b78;

void *func_0201dd90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8b78;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0xC)    = 5;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_020a3f2c(arg0 + 0x18);
    func_0204d638(arg0 + 0x20);
    return arg0;
}

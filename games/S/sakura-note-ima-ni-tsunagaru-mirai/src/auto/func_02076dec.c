#include "m2c.h"

M2C_UNK func_0200f3ac();    /* extern */
M2C_UNK func_0202caa0();                            /* extern */
M2C_UNK func_02077930();                      /* extern */
extern M2C_UNK data_020a4508;

void *func_02076dec(void *arg0) {
    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4508;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 1;
    func_0200f3ac(arg0 + 0x38, 0, 0x14);
    M2C_FIELD(arg0, s32 *, 0x74) = -1;
    func_02077930(arg0);
    func_0200f3ac(arg0 + 0x58, 0xFF, 0x14);
    return arg0;
}

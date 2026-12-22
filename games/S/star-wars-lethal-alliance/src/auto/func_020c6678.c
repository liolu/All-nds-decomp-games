#include "m2c.h"

M2C_UNK func_020ab284();                            /* extern */
M2C_UNK func_020c66d4();                         /* extern */
M2C_UNK func_020c678c();                      /* extern */
extern M2C_UNK data_020e4fb4;

void *func_020c6678(void *arg0) {
    func_020ab284();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e4fb4;
    func_020c66d4(arg0 + 0x94);
    func_020c678c(arg0 + 0xA8);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    return arg0;
}

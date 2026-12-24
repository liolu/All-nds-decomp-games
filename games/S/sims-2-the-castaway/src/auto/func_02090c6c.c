#include "m2c.h"

M2C_UNK func_020925e0(void *);                      /* extern */
M2C_UNK func_020926a4();                            /* extern */
extern M2C_UNK data_020bd21c;

void *func_02090c6c(void *arg0) {
    func_020926a4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bd21c;
    M2C_FIELD(arg0, s16 *, 0x61C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x61E)  = 0;
    M2C_FIELD(arg0, s16 *, 0x620)  = 0;
    M2C_FIELD(arg0, s16 *, 0x622)  = 0x80;
    M2C_FIELD(arg0, s16 *, 0x624)  = 0;
    M2C_FIELD(arg0, s16 *, 0x626)  = 0;
    M2C_FIELD(arg0, s16 *, 0x628)  = 0;
    M2C_FIELD(arg0, s16 *, 0x62A)  = 0;
    M2C_FIELD(arg0, s32 *, 0x62C)  = -1;
    func_020925e0(arg0 + 0x630);
    return arg0;
}

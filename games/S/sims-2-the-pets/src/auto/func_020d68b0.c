/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d69c8();                      /* extern */
M2C_UNK func_020d7a2c();                            /* extern */
extern M2C_UNK data_02116654;

void *func_020d68b0(void *arg0) {
    func_020d7a2c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02116654;
    M2C_FIELD(arg0, s16 *, 0x61C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x61E)  = 0;
    M2C_FIELD(arg0, s16 *, 0x620)  = 0;
    M2C_FIELD(arg0, s16 *, 0x622)  = 0x80;
    M2C_FIELD(arg0, s16 *, 0x624)  = 0;
    M2C_FIELD(arg0, s16 *, 0x626)  = 0;
    M2C_FIELD(arg0, s16 *, 0x628)  = 0;
    M2C_FIELD(arg0, s16 *, 0x62A)  = 0;
    M2C_FIELD(arg0, s32 *, 0x62C)  = -1;
    func_020d69c8(arg0 + 0x630);
    return arg0;
}

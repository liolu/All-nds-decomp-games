/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02001990();             /* extern */
M2C_UNK func_020104c4();                            /* extern */
extern M2C_UNK data_020fd700;
extern M2C_UNK func_0201ca00;
extern M2C_UNK func_0201ca50;

void *func_0201c88c(void *arg0) {
    func_020104c4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020fd700;
    M2C_FIELD(arg0, s8 *, 0x1C0)      = 0;
    M2C_FIELD(arg0, s16 *, 0x1C2)     = 0x96;
    M2C_FIELD(arg0, s32 *, 0x88)      = 0x16;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0201ca50;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0201ca00;
    func_02001990(arg0, 1);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~1);
    M2C_FIELD(arg0, s8 *, 0x21A) = 0;
    return arg0;
}

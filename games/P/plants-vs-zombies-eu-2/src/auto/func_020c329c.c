/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02025f68(); /* extern */
M2C_UNK func_020c2748();                            /* extern */
extern M2C_UNK data_020fd3f4;
extern M2C_UNK func_020377fc;
extern M2C_UNK func_0203789c;

void *func_020c329c(void *arg0) {
    func_020c2748();
    M2C_FIELD(arg0, s8 *, 0xFC)    = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd3f4;
    func_02025f68(arg0 + 0x10C, 3, 0xE0, &func_020377fc, &func_0203789c);
    M2C_FIELD(arg0, s32 *, 0x3EC) = 0;
    return arg0;
}

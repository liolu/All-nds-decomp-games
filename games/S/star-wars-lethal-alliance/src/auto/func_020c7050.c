#include "m2c.h"

M2C_UNK func_01ff9b40();              /* extern */
M2C_UNK func_020c6678();                            /* extern */
extern s32 data_020e1b28;
extern M2C_UNK data_020e1b78;
extern M2C_UNK data_020e504c;

void *func_020c7050(void *arg0) {
    func_020c6678();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e504c;
    func_01ff9b40(arg0 + 0xE4, &data_020e1b78);
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) data_020e1b28;
    return arg0;
}

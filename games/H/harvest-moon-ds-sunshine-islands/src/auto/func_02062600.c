#include "m2c.h"

M2C_UNK func_02062b38();                            /* extern */
extern M2C_UNK data_020c021c;

void *func_02062600(void *arg0) {
    func_02062b38();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c021c;
    M2C_FIELD(arg0, s32 *, 0x30)   = -1;
    M2C_FIELD(arg0, s32 *, 0x34)   = -1;
    return arg0;
}

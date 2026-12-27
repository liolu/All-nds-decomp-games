#include "m2c.h"

M2C_UNK func_0203e580();                /* extern */
M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

void func_0205db90(void *arg0) {
    func_0203e580(M2C_FIELD(arg0, s32 *, 0x14), 0x100);
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x14));
}

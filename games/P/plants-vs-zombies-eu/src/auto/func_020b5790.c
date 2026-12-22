/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02046684(); /* extern */
M2C_UNK func_020b576c(); /* extern */
extern M2C_UNK data_020d66d0;
extern M2C_UNK data_020d6744;
extern M2C_UNK data_020ead3c;

void *func_020b5790(void *arg0) {
    func_020b576c(arg0, &data_020d66d0, 0xE, &data_020d6744, 0x8E);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ead3c;
    func_02046684(arg0 + 0x14, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = 4;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}

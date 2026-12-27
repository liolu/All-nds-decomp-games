#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_020c3a8c;
extern M2C_UNK func_0207a2e0;

void *func_02079c90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3a8c;
    func_0202918c(M2C_FIELD(arg0, s32 *, 8));
    func_02027834(M2C_FIELD(arg0, s32 *, 4), 0x24, 8, &func_0207a2e0);
    return arg0;
}

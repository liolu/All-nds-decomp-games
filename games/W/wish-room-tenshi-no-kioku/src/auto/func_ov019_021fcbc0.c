#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov019_021ffa90;
extern M2C_UNK data_ov019_021ffac0;

void *func_ov019_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov019_021ffa90;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov019_021ffac0;
    func_020891fc(arg0 + 0x1A9C);
    return arg0;
}

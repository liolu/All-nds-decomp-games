#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov036_021fd3d8;
extern M2C_UNK data_ov036_021fd408;

void *func_ov036_021fcc08(void *arg0, s16 arg1) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov036_021fd3d8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov036_021fd408;
    func_020891fc(arg0 + 0x2B8);
    M2C_FIELD(arg0, s16 *, 0x2B0) = arg1;
    return arg0;
}

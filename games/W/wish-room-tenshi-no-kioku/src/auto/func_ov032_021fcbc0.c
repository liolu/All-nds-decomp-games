#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov032_021fe6f8;
extern M2C_UNK data_ov032_021fe740;
extern M2C_UNK data_ov032_021fe778;
extern M2C_UNK data_ov032_021fe78c;

void *func_ov032_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_021fe6f8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov032_021fe740;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov032_021fe778;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_021fe78c;
    func_020891fc(arg0 + 0x2E0);
    return arg0;
}

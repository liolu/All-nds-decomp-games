#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov015_021fe384;
extern M2C_UNK data_ov015_021fe3cc;
extern M2C_UNK data_ov015_021fe404;
extern M2C_UNK data_ov015_021fe418;

void *func_ov015_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_021fe384;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov015_021fe3cc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov015_021fe404;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_021fe418;
    func_020891fc(arg0 + 0x2CC);
    return arg0;
}

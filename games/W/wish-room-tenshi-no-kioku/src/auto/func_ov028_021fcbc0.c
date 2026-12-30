#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov028_02202f30;
extern M2C_UNK data_ov028_02202f78;
extern M2C_UNK data_ov028_02202fb0;
extern M2C_UNK data_ov028_02202fc4;

void *func_ov028_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_02202f30;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov028_02202f78;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov028_02202fb0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_02202fc4;
    func_020891fc(arg0 + 0x2E0);
    func_0208b1a8(arg0 + 0x448);
    func_0208b1a8(arg0 + 0x480);
    func_0208b1a8(arg0 + 0x4B8);
    func_01ff9878(arg0 + 0x5B8);
    M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
    return arg0;
}

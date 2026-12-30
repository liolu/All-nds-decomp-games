#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov021_021ffbec;
extern M2C_UNK data_ov021_021ffc60;
extern M2C_UNK data_ov021_021ffc98;
extern M2C_UNK data_ov021_021ffcac;

void *func_ov021_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_021ffbec;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov021_021ffc60;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov021_021ffc98;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_021ffcac;
    func_0208b1a8(arg0 + 0x4D4);
    func_020891fc(arg0 + 0x4F8);
    func_01ff9878(arg0 + 0x660);
    func_01ff9878(arg0 + 0x770);
    return arg0;
}

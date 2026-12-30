#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_0207f0b0();                      /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_02099590();                      /* extern */
extern M2C_UNK data_ov014_021fe770;
extern M2C_UNK data_ov014_021fe7a0;

void *func_ov014_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov014_021fe770;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov014_021fe7a0;
    func_0207f0b0(arg0 + 0x2C0);
    func_020891fc(arg0 + 0x18378);
    func_02099590(arg0 + 0x184D4);
    func_02099590(arg0 + 0x184DC);
    return arg0;
}

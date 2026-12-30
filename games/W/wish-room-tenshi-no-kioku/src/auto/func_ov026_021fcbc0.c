#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
M2C_UNK func_0208cd38();                      /* extern */
extern M2C_UNK data_ov026_021fedd8;
extern M2C_UNK data_ov026_021fee20;
extern M2C_UNK data_ov026_021fee58;
extern M2C_UNK data_ov026_021fee6c;

void *func_ov026_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_021fedd8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov026_021fee20;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov026_021fee58;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_021fee6c;
    func_020891fc(arg0 + 0x2E0);
    func_0208b1a8(arg0 + 0x448);
    func_0208cd38(arg0 + 0x498);
    func_01ff9878(arg0 + 0x168C);
    return arg0;
}

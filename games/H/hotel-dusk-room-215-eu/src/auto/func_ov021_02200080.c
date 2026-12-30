#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
extern M2C_UNK data_ov021_022030ac;
extern M2C_UNK data_ov021_02203120;
extern M2C_UNK data_ov021_02203158;
extern M2C_UNK data_ov021_0220316c;

void *func_ov021_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_022030ac;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov021_02203120;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov021_02203158;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_0220316c;
    func_0208c8f0(arg0 + 0x4D4);
    func_0208a5c0(arg0 + 0x4F8);
    func_01ff9878(arg0 + 0x660);
    func_01ff9878(arg0 + 0x770);
    return arg0;
}

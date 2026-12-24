#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov023_02200e40;
extern M2C_UNK data_ov023_02200e70;

void *func_ov023_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov023_02200e40;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov023_02200e70;
    func_02088dac(arg0 + 0x2DC);
    func_0208b0dc(arg0 + 0x440);
    func_01ff9878(arg0 + 0x4C8);
    return arg0;
}

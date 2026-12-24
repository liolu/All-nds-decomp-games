#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov021_021ffb6c;
extern M2C_UNK data_ov021_021ffbe0;
extern M2C_UNK data_ov021_021ffc18;
extern M2C_UNK data_ov021_021ffc2c;

void *func_ov021_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_021ffb6c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov021_021ffbe0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov021_021ffc18;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov021_021ffc2c;
    func_0208b0dc(arg0 + 0x4D4);
    func_02088dac(arg0 + 0x4F8);
    func_01ff9878(arg0 + 0x660);
    func_01ff9878(arg0 + 0x770);
    return arg0;
}

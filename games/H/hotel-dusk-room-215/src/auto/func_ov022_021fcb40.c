#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov022_02201f64;
extern M2C_UNK data_ov022_02201f94;

void *func_ov022_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov022_02201f64;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov022_02201f94;
    func_02088dac(arg0 + 0x56E8);
    func_01ff9878(arg0 + 0x5850);
    return arg0;
}

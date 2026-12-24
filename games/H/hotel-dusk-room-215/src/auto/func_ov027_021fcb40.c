#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov027_02200798;
extern M2C_UNK data_ov027_022007e0;
extern M2C_UNK data_ov027_0220081c;
extern M2C_UNK data_ov027_02200830;

void *func_ov027_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_02200798;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov027_022007e0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov027_0220081c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_02200830;
    func_02088dac(arg0 + 0x2E0);
    func_01ff9878(arg0 + 0x44C);
    func_01ff9878(arg0 + 0x55C);
    return arg0;
}

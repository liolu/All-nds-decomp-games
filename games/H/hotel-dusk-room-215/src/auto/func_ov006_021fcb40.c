#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov006_02200e8c;
extern M2C_UNK data_ov006_02200ebc;

void *func_ov006_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov006_02200e8c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov006_02200ebc;
    func_0208b0dc(arg0 + 0x4F0);
    func_0208b0dc(arg0 + 0x510);
    func_02088dac(arg0 + 0x53C);
    func_01ff9878(arg0 + 0x6A4);
    M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    return arg0;
}

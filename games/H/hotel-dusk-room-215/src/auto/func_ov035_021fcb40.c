#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov035_021ff1f8;
extern M2C_UNK data_ov035_021ff228;

void *func_ov035_021fcb40(void *arg0, s16 arg1) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov035_021ff1f8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov035_021ff228;
    func_02088dac(arg0 + 0x19E58);
    M2C_FIELD(arg0, s16 *, 0x2A8) = arg1;
    return arg0;
}

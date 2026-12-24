#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov009_02201ccc;
extern M2C_UNK data_ov009_02201cfc;

void *func_ov009_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov009_02201ccc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov009_02201cfc;
    func_02088dac(arg0 + 0x840);
    return arg0;
}

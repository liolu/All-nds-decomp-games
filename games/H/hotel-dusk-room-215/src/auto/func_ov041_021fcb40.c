#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov041_021fefbc;
extern M2C_UNK data_ov041_021ff004;
extern M2C_UNK data_ov041_021ff040;
extern M2C_UNK data_ov041_021ff054;

void *func_ov041_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_021fefbc;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov041_021ff004;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov041_021ff040;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_021ff054;
    func_02088dac(arg0 + 0x2B8);
    M2C_FIELD(arg0, s16 *, 0x416) = 0;
    return arg0;
}

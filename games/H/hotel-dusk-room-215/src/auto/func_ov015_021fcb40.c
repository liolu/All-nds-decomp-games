#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov015_021fe304;
extern M2C_UNK data_ov015_021fe34c;
extern M2C_UNK data_ov015_021fe384;
extern M2C_UNK data_ov015_021fe398;

void *func_ov015_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_021fe304;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov015_021fe34c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov015_021fe384;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_021fe398;
    func_02088dac(arg0 + 0x2CC);
    return arg0;
}

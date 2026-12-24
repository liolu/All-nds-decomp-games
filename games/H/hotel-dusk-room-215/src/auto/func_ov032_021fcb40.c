#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov032_021fe678;
extern M2C_UNK data_ov032_021fe6c0;
extern M2C_UNK data_ov032_021fe6f8;
extern M2C_UNK data_ov032_021fe70c;

void *func_ov032_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_021fe678;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov032_021fe6c0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov032_021fe6f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_021fe70c;
    func_02088dac(arg0 + 0x2E0);
    return arg0;
}

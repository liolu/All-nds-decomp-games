#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov042_021fe670;
extern M2C_UNK data_ov042_021fe6ac;
extern M2C_UNK data_ov042_021fe6d8;
extern M2C_UNK data_ov042_021fe70c;
extern M2C_UNK data_ov042_021fe720;

void *func_ov042_021fcb40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov042_021fe6ac;
    func_02024e2c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov042_021fe670;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov042_021fe6d8;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov042_021fe70c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov042_021fe720;
    func_02088dac(arg0 + 0x2C4);
    func_01ff9878(arg0 + 0x420);
    return arg0;
}

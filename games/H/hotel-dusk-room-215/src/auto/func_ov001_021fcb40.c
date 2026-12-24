#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_0207ec60();                      /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov001_021fe7f8;
extern M2C_UNK data_ov001_021fe828;

void *func_ov001_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov001_021fe7f8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov001_021fe828;
    func_02088dac(arg0 + 0xC530);
    func_0207ec60(arg0 + 0xC69C);
    func_01ff9878(arg0 + 0xC708);
    return arg0;
}

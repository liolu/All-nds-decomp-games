#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov043_021fd848;
extern M2C_UNK data_ov043_021fd890;
extern M2C_UNK data_ov043_021fd8cc;
extern M2C_UNK data_ov043_021fd8e0;

void *func_ov043_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov043_021fd848;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov043_021fd890;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov043_021fd8cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov043_021fd8e0;
    func_02088dac(arg0 + 0x2C0);
    return arg0;
}

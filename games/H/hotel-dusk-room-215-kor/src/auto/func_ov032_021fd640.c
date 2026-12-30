#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov032_021ff168;
extern M2C_UNK data_ov032_021ff1b0;
extern M2C_UNK data_ov032_021ff1e8;
extern M2C_UNK data_ov032_021ff1fc;

void *func_ov032_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_021ff168;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov032_021ff1b0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov032_021ff1e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_021ff1fc;
    func_02089acc(arg0 + 0x2E0);
    return arg0;
}

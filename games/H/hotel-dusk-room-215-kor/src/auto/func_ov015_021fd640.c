#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov015_021fee18;
extern M2C_UNK data_ov015_021fee60;
extern M2C_UNK data_ov015_021fee98;
extern M2C_UNK data_ov015_021feeac;

void *func_ov015_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_021fee18;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov015_021fee60;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov015_021fee98;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_021feeac;
    func_02089acc(arg0 + 0x2CC);
    return arg0;
}

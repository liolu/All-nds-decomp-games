#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov018_021ff2e0;
extern M2C_UNK data_ov018_021ff310;

void *func_ov018_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov018_021ff2e0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov018_021ff310;
    func_02089acc(arg0 + 0x458);
    return arg0;
}

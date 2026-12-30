#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov027_022012dc;
extern M2C_UNK data_ov027_02201324;
extern M2C_UNK data_ov027_02201360;
extern M2C_UNK data_ov027_02201374;

void *func_ov027_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_022012dc;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov027_02201324;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov027_02201360;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_02201374;
    func_02089acc(arg0 + 0x2E0);
    func_01ff9878(arg0 + 0x44C);
    func_01ff9878(arg0 + 0x55C);
    return arg0;
}

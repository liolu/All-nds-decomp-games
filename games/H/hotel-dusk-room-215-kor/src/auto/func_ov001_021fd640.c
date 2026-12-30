#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_0207f980();                      /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov001_021ff2d0;
extern M2C_UNK data_ov001_021ff300;

void *func_ov001_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov001_021ff2d0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov001_021ff300;
    func_02089acc(arg0 + 0xC530);
    func_0207f980(arg0 + 0xC69C);
    func_01ff9878(arg0 + 0xC708);
    return arg0;
}

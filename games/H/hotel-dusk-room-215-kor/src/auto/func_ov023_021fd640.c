#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov023_02201928;
extern M2C_UNK data_ov023_02201958;

void *func_ov023_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov023_02201928;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov023_02201958;
    func_02089acc(arg0 + 0x2DC);
    func_0208c944(arg0 + 0x440);
    func_01ff9878(arg0 + 0x4C8);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov017_021fef38;
extern M2C_UNK data_ov017_021fef68;

void *func_ov017_021fd6f4(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov017_021fef38;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov017_021fef68;
    func_02089acc(arg0 + 0x2DC);
    func_01ff9878(arg0 + 0xC450);
    return arg0;
}

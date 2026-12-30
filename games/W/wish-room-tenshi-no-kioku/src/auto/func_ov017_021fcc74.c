#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov017_021fe4d0;
extern M2C_UNK data_ov017_021fe500;

void *func_ov017_021fcc74(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov017_021fe4d0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov017_021fe500;
    func_020891fc(arg0 + 0x2DC);
    func_01ff9878(arg0 + 0xC450);
    return arg0;
}

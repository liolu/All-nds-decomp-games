/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203a674();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
extern M2C_UNK data_020d4e38;

void *func_0207cab4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d4e38;
    *M2C_FIELD(arg0, s8 **, 0x30)  = 0;
    *M2C_FIELD(arg0, s8 **, 0x2C)  = 0;
    func_0203a674(arg0 + 0x24);
    func_02041804(arg0 + 0x18);
    func_02041804(arg0 + 0x10);
    func_0203a674(arg0 + 8);
    func_02039014(arg0);
    return arg0;
}

/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203a674();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d5c5c;

void *func_020a2a18(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d5c5c;
    M2C_FIELD(arg0, s8 *, 0x51)    = 0;
    func_0203a674(arg0 + 0x88);
    func_0203a674(arg0 + 0x84);
    func_0203a674(arg0 + 0x80);
    func_0203a674(arg0 + 0x7C);
    func_0203a674(arg0 + 0x78);
    func_0203a674(arg0 + 0x74);
    func_0203a674(arg0 + 0x70);
    func_02041804(arg0 + 0x68);
    func_0203a674(arg0 + 0x64);
    func_02041804(arg0 + 0x5C);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}

/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203a674();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0209a3b8();                      /* extern */
extern M2C_UNK data_020d571c;

void *func_0209bba0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d571c;
    M2C_FIELD(arg0, s32 *, 0x1E0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4)  = 0;
    func_0203a674(arg0 + 0x220);
    func_0203a674(arg0 + 0x21C);
    func_02041804(arg0 + 0x214);
    func_0203a674(arg0 + 0x208);
    func_0203a674(arg0 + 0x204);
    func_0203a674(arg0 + 0x200);
    func_0203a674(arg0 + 0x1FC);
    func_02041804(arg0 + 0x1F4);
    func_0209a3b8(arg0);
    func_02039014(arg0);
    return arg0;
}

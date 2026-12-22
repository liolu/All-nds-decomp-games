/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203a674();                      /* extern */
M2C_UNK func_0203b450();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
extern M2C_UNK data_020d45f8;

void *func_0206b768(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d45f8;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02039014();
    }
    func_0203a674(arg0 + 0x14);
    func_02041804(arg0 + 0xC);
    func_0203b450(arg0);
    func_02039014(arg0);
    return arg0;
}

/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02038ff8();                            /* extern */
M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
extern M2C_UNK data_020d60fc;

void *func_020af4ac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d60fc;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    func_02041804(arg0 + 0x38);
    func_02039014(arg0);
    return arg0;
}

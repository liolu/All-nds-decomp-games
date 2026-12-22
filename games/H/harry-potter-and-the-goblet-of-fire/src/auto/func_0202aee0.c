/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203abb4();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
extern M2C_UNK data_020d0678;
extern s32 data_020f10c8;

void *func_0202aee0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d0678;
    data_020f10c8                  = 0;
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_02039014();
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_02039014();
    }
    func_02041804(arg0 + 0x10);
    func_0203abb4(arg0);
    func_02039014(arg0);
    return arg0;
}

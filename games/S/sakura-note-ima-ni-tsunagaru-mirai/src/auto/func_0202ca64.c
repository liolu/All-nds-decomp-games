#include "m2c.h"

M2C_UNK func_0200dc40();                      /* extern */
M2C_UNK func_0200dcc4();                      /* extern */
M2C_UNK func_02017f84();                         /* extern */
M2C_UNK func_0202d70c();                      /* extern */
extern M2C_UNK data_020937dc;

void *func_0202ca64(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020937dc;
    func_0200dc40(arg0 + 4);
    func_02017f84(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0200dcc4(arg0 + 4);
    func_0202d70c(arg0);
    return arg0;
}

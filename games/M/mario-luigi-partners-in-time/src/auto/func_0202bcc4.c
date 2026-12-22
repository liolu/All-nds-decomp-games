/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029bb0();                      /* extern */
M2C_UNK func_0202a56c();                      /* extern */
M2C_UNK func_0203eecc();                      /* extern */
extern M2C_UNK data_02059bdc;

void *func_0202bcc4(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02059bdc;
    if (M2C_FIELD(arg0, s32 *, 0x3C) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0203eecc(arg0 + 0x30);
    }
    func_0202a56c(arg0);
    func_02029bb0(arg0);
    return arg0;
}

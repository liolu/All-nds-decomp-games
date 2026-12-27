#include "m2c.h"

M2C_UNK func_ov002_0218a2a4();                /* extern */
M2C_UNK func_ov002_0218a308();                      /* extern */
M2C_UNK func_ov002_0218a398();                /* extern */
extern M2C_UNK data_ov002_021a5374;

void *func_ov002_0218a200(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5374;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    func_ov002_0218a308();
    func_ov002_0218a398(arg0);
    func_ov002_0218a2a4(arg0);
    return arg0;
}

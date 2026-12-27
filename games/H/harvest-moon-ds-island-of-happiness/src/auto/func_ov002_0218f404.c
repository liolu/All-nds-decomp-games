#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_ov002_0218f2a4();                /* extern */
extern M2C_UNK data_ov002_021a5dd4;

void *func_ov002_0218f404(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5dd4;
    func_0203d300(M2C_FIELD(arg0, s32 *, 0x1C));
    func_ov002_0218f2a4(arg0);
    func_0203c898(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_ov002_021a7bac();                /* extern */
extern M2C_UNK data_ov002_021da900;

void *func_ov002_021a9a6c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da900;
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x20));
    func_ov002_021a7bac(arg0);
    return arg0;
}

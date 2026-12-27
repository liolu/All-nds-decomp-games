#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_ov002_021da558;

void *func_ov002_021a4ac8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da558;
    func_0202918c(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}

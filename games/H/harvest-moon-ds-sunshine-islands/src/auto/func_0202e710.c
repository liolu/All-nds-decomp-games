#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_020bc40c;

void *func_0202e710(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc40c;
    func_0202918c(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}

#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_02044e80();                      /* extern */
extern M2C_UNK data_020c58e0;

void *func_0208ef1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c58e0;
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x10));
    func_02044e80(arg0);
    func_02029180(arg0);
    return arg0;
}

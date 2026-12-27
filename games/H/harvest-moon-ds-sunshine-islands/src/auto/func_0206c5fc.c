#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0206fecc();                      /* extern */
extern M2C_UNK data_020c23b4;

void *func_0206c5fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c23b4;
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x28));
    func_0206fecc(arg0);
    func_02029180(arg0);
    return arg0;
}

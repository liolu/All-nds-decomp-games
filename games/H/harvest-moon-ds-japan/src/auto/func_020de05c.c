/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                         /* extern */
M2C_UNK func_020c4314();                      /* extern */
M2C_UNK func_020db084();                            /* extern */
extern M2C_UNK data_0218ed24;

void *func_020de05c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218ed24;
    func_020db084();
    func_020c4308(M2C_FIELD(arg0, s32 *, 4));
    func_020c4314(arg0);
    return arg0;
}

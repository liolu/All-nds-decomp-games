#include "m2c.h"

M2C_UNK func_02010da8();                      /* extern */
M2C_UNK func_020175ec();                    /* extern */
M2C_UNK func_020c2e58();                      /* extern */
extern M2C_UNK data_020e80d0;

void *func_0208681c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e80d0;
    func_020175ec(M2C_FIELD(arg0, s32 *, 0x48), 0x05000014);
    func_020c2e58(arg0 + 8);
    func_02010da8(arg0);
    return arg0;
}

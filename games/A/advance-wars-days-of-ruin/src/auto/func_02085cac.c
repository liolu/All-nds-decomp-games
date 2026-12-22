#include "m2c.h"

M2C_UNK func_02082040();                      /* extern */
M2C_UNK func_02084fc0();                         /* extern */
extern M2C_UNK data_0210219c;

void *func_02085cac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210219c;
    func_02084fc0(M2C_FIELD(arg0, s32 *, 0x34));
    func_02082040(arg0);
    return arg0;
}

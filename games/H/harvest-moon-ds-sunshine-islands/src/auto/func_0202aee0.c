#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
extern M2C_UNK data_020bc38c;

void *func_0202aee0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc38c;
    func_02029180(M2C_FIELD(arg0, s32 *, 4));
    func_02029180(M2C_FIELD(arg0, s32 *, 0x24));
    return arg0;
}

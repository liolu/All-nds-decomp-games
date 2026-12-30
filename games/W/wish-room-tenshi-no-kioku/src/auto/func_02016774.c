#include "m2c.h"

M2C_UNK func_0209f7a0();                         /* extern */
extern M2C_UNK data_020eb15c;

void *func_02016774(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb15c;
    func_0209f7a0(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x36DC) = 0;
    return arg0;
}

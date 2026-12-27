/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021494b4();                            /* extern */
M2C_UNK func_02149500();                            /* extern */
extern M2C_UNK data_021899dc;
extern M2C_UNK data_02189a08;

void *func_02001954(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021899dc;
    M2C_FIELD(arg0, s32 *, 4)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02189a08;
    func_02149500();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_021494b4();
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 | 0x10000);
    return arg0;
}

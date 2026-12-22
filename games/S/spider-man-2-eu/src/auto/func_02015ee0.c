/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020359e8();                            /* extern */
extern M2C_UNK data_0210ee84;

void *func_02015ee0(void *arg0) {
    func_020359e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ee84;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s16 *, 0x34)   = 0;
    return arg0;
}

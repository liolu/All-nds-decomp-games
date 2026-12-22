#include "m2c.h"

M2C_UNK func_0208def0();                            /* extern */
extern M2C_UNK data_020e29e0;

void *func_020935c4(void *arg0) {
    func_0208def0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e29e0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}

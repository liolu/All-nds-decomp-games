#include "m2c.h"

M2C_UNK func_ov000_021c29c0();                            /* extern */
extern M2C_UNK data_ov000_021d5f48;

void *func_ov000_021d008c(void *arg0) {
    func_ov000_021c29c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d5f48;
    M2C_FIELD(arg0, s32 *, 0x9b4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x988)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98c)   = 0;
    return arg0;
}

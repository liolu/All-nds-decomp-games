/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207120c();                      /* extern */
M2C_UNK func_02088198();                            /* extern */
extern M2C_UNK data_02160bb4;

void *func_020884e0(void *arg0) {
    func_02088198();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160bb4;
    func_0207120c(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x34) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x15;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    return arg0;
}

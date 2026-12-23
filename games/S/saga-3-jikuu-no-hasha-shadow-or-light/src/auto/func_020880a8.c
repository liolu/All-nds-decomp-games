/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02088258();                            /* extern */
extern M2C_UNK data_02122b50;

void *func_020880a8(void *arg0) {
    func_02088258();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02122b50;
    M2C_FIELD(arg0, s32 *, 0x1A8)  = 0;
    return arg0;
}

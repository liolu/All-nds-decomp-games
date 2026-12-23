/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f2e8();                 /* extern */
M2C_UNK func_0204678c();            /* extern */
extern M2C_UNK data_0208fe64;

void *func_0202919c(void *arg0, s32 arg1) {
    func_0201f2e8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0208fe64;
    M2C_FIELD(arg0, s32 *, 0x624)  = 0;
    M2C_FIELD(arg0, s32 *, 0x640)  = 0;
    M2C_FIELD(arg0, s32 *, 0x644)  = 0;
    M2C_FIELD(arg0, s32 *, 0x648)  = arg1;
    func_0204678c(0, arg0 + 0x628, 0x18);
    return arg0;
}

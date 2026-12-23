/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02056d2c();                      /* extern */
extern M2C_UNK data_02115758;

void *func_02056510(void *arg0) {
    func_02056d2c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115758;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    M2C_FIELD(arg0, s8 *, 0x13)    = 0;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    M2C_FIELD(arg0, s8 *, 0x16)    = 0;
    M2C_FIELD(arg0, s8 *, 0x17)    = 0;
    func_02056d2c(arg0 + 0x18);
    return arg0;
}

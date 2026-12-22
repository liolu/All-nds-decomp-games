#include "m2c.h"

M2C_UNK func_02088e84(); /* extern */
M2C_UNK func_02089108();                            /* extern */
extern M2C_UNK data_021025e8;

void *func_0208b630(void *arg0) {
    func_02089108();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021025e8;
    M2C_FIELD(arg0, s16 *, 0x58)   = 0;
    M2C_FIELD(arg0, s16 *, 0x5A)   = 0;
    M2C_FIELD(arg0, s8 *, 0x5C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x5D)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    M2C_FIELD(arg0, s16 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x34)   = 0;
    M2C_FIELD(arg0, s16 *, 0x36)   = 0xC0;
    func_02088e84(arg0, 0, 0xA0, 0, 0xC0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_02028a5c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02028abc(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02033e08(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xbdb4) = 1;
    M2C_FIELD(arg0, s8 *, 0xbde4) = 1;
    M2C_FIELD(arg0, s8 *, 0xbe14) = 1;
    M2C_FIELD(arg0, s8 *, 0xbe44) = 1;
    func_02028a5c(arg0, 0xF);
    func_02028abc(arg0, 1, 5);
    func_02028abc(arg0, 0, 0x1C);
}

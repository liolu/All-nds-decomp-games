/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02025978(M2C_UNK **);                  /* extern */
M2C_UNK func_02025990(M2C_UNK **);                  /* extern */
M2C_UNK func_020259ac(M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
s32 func_02025b2c(M2C_UNK **, M2C_UNK);             /* extern */
extern M2C_UNK data_0217f9ac;

s32 func_02033058(M2C_UNK arg0) {
    M2C_UNK *sp0;
    s32 temp_r4;

    func_02025978(&sp0);
    func_020259ac(&sp0, 0, 0xA);
    temp_r4 = func_02025b2c(&sp0, arg0);
    sp0     = &data_0217f9ac;
    func_02025990(&sp0);
    return temp_r4;
}

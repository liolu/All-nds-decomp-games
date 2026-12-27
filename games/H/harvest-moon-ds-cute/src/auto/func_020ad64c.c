/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201f444(M2C_UNK **);                  /* extern */
M2C_UNK func_0201f45c(M2C_UNK **);                  /* extern */
M2C_UNK func_0201f478(M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
s32 func_0201f55c(M2C_UNK **, M2C_UNK);             /* extern */
extern M2C_UNK data_02169e70;

s32 func_020ad64c(M2C_UNK arg0) {
    M2C_UNK *sp0;
    s32 temp_r4;

    func_0201f444(&sp0);
    func_0201f478(&sp0, 0, 0xA);
    temp_r4 = func_0201f55c(&sp0, arg0);
    sp0     = &data_02169e70;
    func_0201f45c(&sp0);
    return temp_r4;
}

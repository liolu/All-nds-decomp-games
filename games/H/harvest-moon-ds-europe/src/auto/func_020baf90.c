/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02026644(M2C_UNK **);                  /* extern */
M2C_UNK func_0202665c(M2C_UNK **);                  /* extern */
M2C_UNK func_02026678(M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
s32 func_020267f8(M2C_UNK **, M2C_UNK);             /* extern */
extern M2C_UNK data_02174f6c;

s32 func_020baf90(M2C_UNK arg0) {
    M2C_UNK *sp0;
    s32 temp_r4;

    func_02026644(&sp0);
    func_02026678(&sp0, 0, 0xA);
    temp_r4 = func_020267f8(&sp0, arg0);
    sp0     = &data_02174f6c;
    func_0202665c(&sp0);
    return temp_r4;
}

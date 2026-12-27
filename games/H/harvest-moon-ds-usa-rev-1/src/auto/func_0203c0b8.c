#include "m2c.h"

M2C_UNK func_0203126c(void *);                      /* extern */
M2C_UNK func_020313c4();                            /* extern */
M2C_UNK func_0203163c(void *);                      /* extern */
M2C_UNK func_0203c114(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203c578(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203c94c(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0203c0b8(void *arg0) {
    func_020313c4();
    M2C_FIELD(arg0, s32 *, 0xA0F0) = 0;
    func_0203c114(arg0, 2, 1);
    func_0203c578(arg0, 0, 8);
    func_0203163c(arg0);
    func_0203126c(arg0);
    func_0203c94c(arg0, 0, 8);
}

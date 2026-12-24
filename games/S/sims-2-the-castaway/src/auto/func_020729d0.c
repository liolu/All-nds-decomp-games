#include "m2c.h"

M2C_UNK func_020081dc(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0206478c(M2C_UNK *);                   /* extern */
M2C_UNK func_0206709c(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02072a18(void *, M2C_UNK, M2C_UNK *);  /* extern */

void func_020729d0(void *arg0, M2C_UNK arg1) {
    u8 sp0[44];

    func_020081dc(sp0, M2C_FIELD(arg0, s32 *, 0x3F8));
    func_02072a18(arg0, arg1, sp0);
    func_0206709c(M2C_FIELD(arg0, s32 *, 0x3F8), sp0);
    func_0206478c(sp0);
}

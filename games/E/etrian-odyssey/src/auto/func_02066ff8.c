#include "m2c.h"

s32 func_0201d9bc(M2C_UNK *);                       /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
u16 *func_02047c1c(s32, M2C_UNK);                   /* extern */
void *func_02062210(u16);                           /* extern */
M2C_UNK func_020982c4(M2C_UNK *, M2C_UNK);          /* extern */

u16 func_02066ff8(M2C_UNK arg0) {
    u8 sp0[64];
    s32 temp_r0;
    void *temp_r4;

    func_020982c4(sp0, arg0);
    temp_r0 = func_0201d9bc(sp0);
    temp_r4 = func_02062210(*func_02047c1c(temp_r0, 0));
    func_0201dc20(temp_r0);
    return M2C_FIELD(temp_r4, u16 *, 8);
}

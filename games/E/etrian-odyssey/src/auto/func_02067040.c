#include "m2c.h"

s32 func_0201d9bc(M2C_UNK *);                       /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
u16 *func_02047c1c(s32, M2C_UNK);                   /* extern */
void *func_02062210(u16);                           /* extern */
u32 func_0207e8c8();                                /* extern */
M2C_UNK func_020982c4(M2C_UNK *, M2C_UNK);          /* extern */

s32 func_02067040(M2C_UNK arg0) {
    u8 sp0[64];
    s32 temp_r0_2;
    u32 temp_r0;
    u32 var_r6;
    void *temp_r4;

    temp_r0 = func_0207e8c8();
    if (temp_r0 >= 0x100U) {
        var_r6 = 0;
    } else {
        var_r6 = 0x100 - temp_r0;
    }
    func_020982c4(sp0, arg0);
    temp_r0_2 = func_0201d9bc(sp0);
    temp_r4   = func_02062210(*func_02047c1c(temp_r0_2, 0));
    func_0201dc20(temp_r0_2);
    if (var_r6 >= (u32) M2C_FIELD(temp_r4, u16 *, 8)) {
        return 1;
    }
    return 0;
}

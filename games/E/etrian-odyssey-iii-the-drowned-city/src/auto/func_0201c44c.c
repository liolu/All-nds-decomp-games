/* compiler: dsi/1.6sp1 */
#include "m2c.h"

void *func_0201bd44();                              /* extern */
s32 func_0201c42c();                                /* extern */
void *func_0203cf04();                              /* extern */
M2C_UNK func_0208d544();                         /* extern */
u8 *func_020a1224();                             /* extern */

s32 func_0201c44c(void) {
    s32 var_r4;
    u8 *temp_r0;
    u8 temp_r1;
    void *temp_r4;

    var_r4 = 0;
loop_1:
    temp_r0 = func_020a1224(var_r4);
    if (temp_r0 != NULL) {
        temp_r1 = *temp_r0;
        var_r4 += 1;
        if (!(temp_r1 & 2)) {
            *temp_r0 = temp_r1 | 2;
        }
        if (var_r4 < 5) {
            goto loop_1;
        }
    }
    if (((func_0201c42c() == 3) || (func_0201c42c() == 2)) && (func_0203cf04() != NULL) &&
        (M2C_FIELD(func_0203cf04(), s32 *, 0x50) != 0)) {
        func_0208d544(M2C_FIELD(func_0203cf04(), s32 *, 0x50));
        temp_r4                          = func_0201bd44();
        M2C_FIELD(temp_r4, u8 *, 0x568)  = (u8) M2C_FIELD(M2C_FIELD(func_0203cf04(), void **, 0x50), u8 *, 0x5D);
        M2C_FIELD(temp_r4, s32 *, 0x564) = (s32) M2C_FIELD(M2C_FIELD(func_0203cf04(), void **, 0x50), s32 *, 0x58);
    }
    return 1;
}

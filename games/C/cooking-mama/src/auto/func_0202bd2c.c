/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_02076e58();                      /* extern */

s32 func_0202bd2c(s32 arg0) {
    s32 var_r3;
    u16 *var_r2;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return arg0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        return arg0;
    }
    temp_r0 = func_02076e58(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x20), M2C_FIELD(arg0, u16 *, 0x18));
    var_r2  = M2C_FIELD(temp_r0, u16 **, 4);
    var_r3  = 0;
    if ((s32) M2C_FIELD(temp_r0, u16 *, 0) <= 0) {
        return (s32) temp_r0;
    }
    do {
        var_r3 += 1;
        *var_r2 = (*var_r2 & ~0xC00) | 0x800;
        var_r2  = (u16 *) ((s8 *) var_r2 + 6);
    } while (var_r3 < (s32) M2C_FIELD(temp_r0, u16 *, 0));
    return (s32) temp_r0;
}

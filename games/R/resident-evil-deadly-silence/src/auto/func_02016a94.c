/* compiler: 1.2/sp2p3 -O1 -O2,p */
/* near start: 5 diffs with profile "1.2/sp2p3 -O1" */
#include "m2c.h"

M2C_UNK func_02015ce0(void *);

void func_02016a94(void *arg0) {
    s16 temp_r5;
    u8 temp_r4;
    u16 *var_r3;
    u16 *var_r2;
    u16 temp_r0;
    s32 var_r1;

    M2C_FIELD(arg0, void **, 0xA0) = (void *) ((u8 *) M2C_FIELD(arg0, void **, 0xA0) + 0x18);
    temp_r5                        = M2C_FIELD(arg0, s16 *, 0x16);
    temp_r4                        = M2C_FIELD(arg0, u8 *, 3);
    var_r2                         = (u16 *) arg0;
    var_r3                         = (u16 *) M2C_FIELD(arg0, void **, 0xA0);
    var_r1                         = 0xC;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
        var_r1 -= 1;
        *var_r2 = temp_r0;
        var_r2 += 1;
    } while (var_r1 != 0);
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        func_02015ce0(arg0);
    }
    M2C_FIELD(arg0, s16 *, 0x16) = temp_r5;
    M2C_FIELD(arg0, u8 *, 3)     = temp_r4;
}

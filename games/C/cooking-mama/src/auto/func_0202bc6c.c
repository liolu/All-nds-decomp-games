/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_02076e58();
void func_0202bc6c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_ip;
    s32 var_r4;
    u16 *var_r3;
    void *temp_r0;

    var_r4 = 1;
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        return;
    }
    if ((arg1 == 0) && (arg2 == 0)) {
        var_r4 = 0;
    }
    temp_r0 =
        (void *) func_02076e58(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x20), (s32) M2C_FIELD(arg0, u16 *, 0x18));
    var_r3 = M2C_FIELD(temp_r0, u16 **, 4);
    var_ip = 0;
    if ((s32) M2C_FIELD(temp_r0, u16 *, 0) > 0) {
        do {
            var_ip += 1;
            *var_r3 = (*var_r3 & ~0x1000) | (var_r4 << 0xC);
            var_r3  = (u16 *) ((s8 *) var_r3 + 6);
        } while (var_ip < (s32) M2C_FIELD(temp_r0, u16 *, 0));
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 3) {
        *(s8 *) 0x0400004D = arg1 | (arg2 * 0x10);
        return;
    }
    *(s8 *) 0x0400104D = arg1 | (arg2 * 0x10);
}

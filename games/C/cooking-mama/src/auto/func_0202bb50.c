/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_02076e58();
void func_0202bb50(void *arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r0;
    u16 *var_r3;
    void *temp_r1;

    if (M2C_FIELD(arg0, u16 *, 4) & 0x800) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r1 != 0) {
        var_r0 = M2C_FIELD(temp_r1, s32 *, 0x2C);
    } else {
        var_r0 = func_02076e58(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x20), (s32) M2C_FIELD(arg0, u16 *, 0x18));
    }
    var_r3 = M2C_FIELD(var_r0, u16 **, 4);
    var_ip = 0;
    if ((s32) M2C_FIELD(var_r0, u16 *, 0) <= 0) {
        return;
    }
    do {
        var_ip += 1;
        *var_r3 = (*var_r3 & ~0xC00) | (arg1 << 0xA);
        var_r3  = (u16 *) ((s8 *) var_r3 + 6);
    } while (var_ip < (s32) M2C_FIELD(var_r0, u16 *, 0));
}

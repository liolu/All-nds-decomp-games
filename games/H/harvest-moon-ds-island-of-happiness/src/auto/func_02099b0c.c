/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020a2e14();                    /* extern */
M2C_UNK func_020a34e0();                    /* extern */
M2C_UNK func_020a3a78();                /* extern */
M2C_UNK func_020a3e20();                /* extern */

void func_02099b0c(void *arg0) {
    s32 var_r6;
    s32 var_r6_2;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x25D) > 0) {
        do {
            func_020a2e14(M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0x5C), 0);
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x25D));
    }
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x4C), 0);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x50), 0);
    func_020a3e20(M2C_FIELD(arg0, s32 *, 0x54), 0);
    func_020a3e20(M2C_FIELD(arg0, s32 *, 0x27C), 0);
    func_020a3e20(M2C_FIELD(arg0, s32 *, 0x280), 0);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x284), 0);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x288), 0);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x28C), 0);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x290), 0);
    var_r6_2 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x2BC) > 0) {
        do {
            func_020a34e0(M2C_FIELD((arg0 + (var_r6_2 * 4)), s32 *, 0x2C0), 0);
            var_r6_2 += 1;
        } while (var_r6_2 < (s32) M2C_FIELD(arg0, u8 *, 0x2BC));
    }
    func_020a3e20(M2C_FIELD(arg0, s32 *, 0x2B8), 0);
}

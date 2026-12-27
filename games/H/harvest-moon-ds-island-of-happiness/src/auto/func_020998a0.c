/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02099b0c();                            /* extern */
M2C_UNK func_020a2e14();                    /* extern */
M2C_UNK func_020a34e0();                /* extern */
M2C_UNK func_020a3a78();                    /* extern */
s32 func_020a3aac();                             /* extern */
M2C_UNK func_020a3e20();                /* extern */

void func_020998a0(void *arg0, s32 arg1) {
    s32 var_r7;
    s32 var_r7_2;

    func_02099b0c();
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r7 = 0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x25D) > 0) {
                do {
                    func_020a2e14(M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0x5C), 0);
                    var_r7 += 1;
                } while (var_r7 < (s32) M2C_FIELD(arg0, u8 *, 0x25D));
            }
            func_020a3a78(M2C_FIELD(arg0, s32 *, 0x4C), func_020a3aac(M2C_FIELD(arg0, s32 *, 0x4C)));
            func_020a3a78(M2C_FIELD(arg0, s32 *, 0x50), func_020a3aac(M2C_FIELD(arg0, s32 *, 0x50)));
            func_020a3e20(M2C_FIELD(arg0, s32 *, 0x54), 1);
            break;
        case 1:
            func_020a3e20(M2C_FIELD(arg0, s32 *, 0x27C), 1);
            func_020a3e20(M2C_FIELD(arg0, s32 *, 0x280), 1);
            func_020a3a78(M2C_FIELD(arg0, s32 *, 0x284), 1);
            func_020a3a78(M2C_FIELD(arg0, s32 *, 0x288), 1);
            func_020a3a78(M2C_FIELD(arg0, s32 *, 0x28C), 1);
            func_020a3a78(M2C_FIELD(arg0, s32 *, 0x290), 1);
            break;
        case 2:
            var_r7_2 = 0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x2BC) > 0) {
                do {
                    func_020a34e0(M2C_FIELD((arg0 + (var_r7_2 * 4)), s32 *, 0x2C0), 1);
                    var_r7_2 += 1;
                } while (var_r7_2 < (s32) M2C_FIELD(arg0, u8 *, 0x2BC));
            }
            func_020a3e20(M2C_FIELD(arg0, s32 *, 0x2B8), 1);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}

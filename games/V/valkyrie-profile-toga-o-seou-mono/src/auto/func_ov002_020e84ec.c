/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e8380();
s32 func_ov002_020e84ec(void *arg0) {
    s8 temp_r3;

    if (M2C_FIELD(arg0, u8 *, 0x268) == 1) {
    loop_2:
        M2C_FIELD(arg0, s8 *, 0x269) = (s8) (M2C_FIELD(arg0, s8 *, 0x269) + 1);
        temp_r3                      = M2C_FIELD(arg0, s8 *, 0x269);
        if ((s32) temp_r3 < 4) {
            M2C_FIELD(arg0, s8 *, 0x269) = (s8) (temp_r3 & 3);
            if (((struct {
                    u8 p[0x10C];
                    struct {
                        u8 v;
                        u8 q[11];
                    } e[1];
                } *) (arg0))
                    ->e[M2C_FIELD(arg0, s8 *, 0x269)]
                    .v == 0) {
                goto loop_2;
            }
        } else {
            *(s32 *) 0x04001000          = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1100;
            M2C_FIELD(arg0, u8 *, 0x268) = 0U;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x269) = 0;
        *(M2C_UNK *) 0x04001000      = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1F00);
        M2C_FIELD(arg0, u8 *, 0x268) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x268) == 1) {
        func_ov002_020e8380(arg0);
    }
    return 0;
}

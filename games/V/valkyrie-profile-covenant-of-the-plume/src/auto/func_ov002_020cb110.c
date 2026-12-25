/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020cb110(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r7;
    s32 temp_r4;
    void *temp_r6;
    var_r7 = 0;
    if (((s32) (*((u8 *) (((s8 *) arg0) + 0x26D)))) <= 0) {
        return arg0;
    }
    do {
        if (arg1 == ((struct {
                        u8 p[0x298];
                        struct {
                            u8 v;
                            u8 q[127];
                        } e[1];
                    } *) arg0)
                        ->e[var_r7]
                        .v) {
            if (arg3 == 1) {
                ((struct {
                    u8 p[0x2D6];
                    struct {
                        u8 v;
                        u8 q[127];
                    } e[1];
                } *) arg0)
                    ->e[var_r7]
                    .v = (u8) arg2;
            } else {
                ((struct {
                    u8 p[0x2D6];
                    struct {
                        u8 v;
                        u8 q[127];
                    } e[1];
                } *) arg0)
                    ->e[var_r7]
                    .v += arg2;
                if (((u32) ((struct {
                         u8 p[0x2D6];
                         struct {
                             u8 v;
                             u8 q[127];
                         } e[1];
                     } *) arg0)
                         ->e[var_r7]
                         .v) > 9U) {
                    ((struct {
                        u8 p[0x2D6];
                        struct {
                            u8 v;
                            u8 q[127];
                        } e[1];
                    } *) arg0)
                        ->e[var_r7]
                        .v = 9U;
                }
            }
        }
        var_r7 += 1;
    } while (var_r7 < ((s32) (*((u8 *) (0x26D + ((s8 *) arg0))))));
    return arg0;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s32 func_0204dfa0(...);
s32 *func_020489bc(...);

void func_02044498(s32 arg0) {
    s32 var_r9;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r8;
    s32 temp_r7;
    s32 var_r1;
    s32 var_r0;

    for (var_r9 = 0; var_r9 < 3; var_r9 += 1) {
    loop_1:
        temp_r8 = (s32) ((s8) func_0204dfa0(9));
        temp_r7 = (s32) ((s8) func_0204dfa0(9));
        if (*func_020489bc(arg0 + 0x108A4, temp_r8, temp_r7) != 3) {
            goto loop_1;
        }
        var_r1 = (s32) (0);
        var_r0 = (s32) (0);
        if (var_r9 > 0) {
        loop_3:
            if ((temp_r8 == ((struct {
                                u8 p[0x11CC4];
                                struct {
                                    s8 v;
                                    u8 q[1];
                                } e[1];
                            } *) (arg0))
                                ->e[var_r0]
                                .v) &&
                (temp_r7 == ((struct {
                                u8 p[0x11CC5];
                                struct {
                                    s8 v;
                                    u8 q[1];
                                } e[1];
                            } *) (arg0))
                                ->e[var_r0]
                                .v)) {
                var_r1 = (s32) (1);
            } else {
                var_r0 += 1;
                if (var_r0 < var_r9) {
                    goto loop_3;
                }
            }
        }
        if (var_r1 != 0) {
            goto loop_1;
        }
        ((struct {
            u8 p[0x11CC4];
            struct {
                s8 v;
                u8 q[1];
            } e[1];
        } *) (arg0))
            ->e[var_r9]
            .v = temp_r8;
        ((struct {
            u8 p[0x11CC5];
            struct {
                s8 v;
                u8 q[1];
            } e[1];
        } *) (arg0))
            ->e[var_r9]
            .v = temp_r7;
    }
}
}

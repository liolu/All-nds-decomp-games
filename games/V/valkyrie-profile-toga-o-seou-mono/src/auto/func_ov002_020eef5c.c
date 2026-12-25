/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020ef704();
void func_ov002_020ee7d4();
void func_ov002_020eef5c(void *arg0) {
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r7                       = 0;
    var_r8                       = 0;
    M2C_FIELD(arg0, u8 *, 0x18F) = 0U;
    do {
        func_ov002_020ef704(M2C_FIELD(arg0, s32 *, 8), var_r8);
        var_r9 = 0;
    loop_2:
        if (((struct {
                u8 p[0x70];
                s32 v[1];
            } *) (arg0))
                ->v[var_r9] != 0) {
            func_ov002_020ee7d4(arg0, 0,
                                ((struct {
                                    u8 p[0x88];
                                    struct {
                                        s32 v;
                                        u8 q[12];
                                    } e[1];
                                } *) (arg0))
                                    ->e[var_r9]
                                    .v,
                                var_r9, 0);
        }
        if (((struct {
                u8 p[0x7C];
                s32 v[1];
            } *) (arg0))
                ->v[var_r9] != 0) {
            func_ov002_020ee7d4(arg0, 1,
                                ((struct {
                                    u8 p[0xB8];
                                    struct {
                                        s32 v;
                                        u8 q[12];
                                    } e[1];
                                } *) (arg0))
                                    ->e[var_r9]
                                    .v,
                                var_r9, 0);
        }
        var_r9 += 1;
        if (var_r9 < 3) {
            goto loop_2;
        }
        if (M2C_FIELD(arg0, u8 *, 0x18F) == 1) {
            M2C_FIELD(arg0, s32 *, 0x188) = var_r8;
            var_r7                        = 1;
        } else {
            var_r8 += 0x4000;
        }
    } while (var_r7 == 0);
    func_ov002_020ef704(M2C_FIELD(arg0, s32 *, 8), 0);
    M2C_FIELD(arg0, u8 *, 0x18F) = 0U;
}

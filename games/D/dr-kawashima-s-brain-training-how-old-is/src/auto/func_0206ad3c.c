/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_0204dfa0();

void func_0206ad3c(s8 *arg0) {
    s32 temp_r0;
    s32 var_r5;
    s8 *temp_r2;
    s32 temp_r7;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6D0);
    switch (temp_r0) {
        case 0:
            var_r5 = 0;
            do {
            loop_4:
                ((struct {
                    u8 p[0x6D8];
                    struct {
                        s32 v;
                        u8 q[4];
                    } e[1];
                } *) (arg0))
                    ->e[var_r5]
                    .v = func_0204dfa0(4);
                ((struct {
                    u8 p[0x6DC];
                    struct {
                        s32 v;
                        u8 q[4];
                    } e[1];
                } *) (arg0))
                    ->e[var_r5]
                    .v = func_0204dfa0(4);
                if (var_r5 > 0) {
                    if (M2C_FIELD((arg0 + ((var_r5 - 1) * 8)), s32 *, 0x6D8) == ((struct {
                                                                                    u8 p[0x6D8];
                                                                                    struct {
                                                                                        s32 v;
                                                                                        u8 q[4];
                                                                                    } e[1];
                                                                                } *) (arg0))
                                                                                    ->e[var_r5]
                                                                                    .v) {
                        goto loop_4;
                    }
                }
                var_r5 += 1;
            } while (var_r5 < 5);
            return;
        case 1:
            temp_r7                       = M2C_FIELD(arg0, s32 *, 0x6D8);
            temp_r5                       = M2C_FIELD(arg0, s32 *, 0x700);
            M2C_FIELD(arg0, s32 *, 0x728) = temp_r5;
            do {
                M2C_FIELD(arg0, s32 *, 0x6D8) = func_0204dfa0(4);
                M2C_FIELD(arg0, s32 *, 0x6DC) = func_0204dfa0(4);
            } while (temp_r7 == M2C_FIELD(arg0, s32 *, 0x6D8));
            do {
                M2C_FIELD(arg0, s32 *, 0x700) = func_0204dfa0(6);
            } while (temp_r5 == M2C_FIELD(arg0, s32 *, 0x700));
            return;
    }
}

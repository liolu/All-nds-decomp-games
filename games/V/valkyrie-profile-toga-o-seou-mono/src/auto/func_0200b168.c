/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200b168(u8 *arg0, u8 *arg1, s32 arg2, u8 *arg3, s32 arg4, void *arg5) {
    s32 sp40[32];
    s32 sp0[16];
    s32 var_r2;
    s32 var_r5;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r2_2;
    u8 *var_r3;
    u8 *var_r6;
    u8 temp_r0;
    u8 temp_r0_2;
    s32 var_r3_2;

    var_r5 = arg4;
    var_r6 = arg3;
    if ((arg0 != 0) && (arg1 != 0) && (arg2 != 0) && (var_r6 != 0) && (var_r5 != 0) && (arg5 != 0)) {
        if (var_r5 > (s32) M2C_FIELD(arg5, s32 *, 4)) {
            M2C_FIELD(arg5, M2C_UNK(**)(s32), 0x10)(M2C_FIELD(arg5, s32 *, 8));
            M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *, s32), 0x14)(M2C_FIELD(arg5, s32 *, 8), var_r6, var_r5);
            M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *), 0x18)(M2C_FIELD(arg5, s32 *, 8), (sp40 + 16));
            var_r5 = M2C_FIELD(arg5, s32 *, 0);
            var_r6 = (sp40 + 16);
        }
        var_r2 = 0;
        if (var_r5 > 0) {
            var_r1 = sp40;
            do {
                temp_r0 = var_r6[var_r2];
                var_r2 += 1;
                *var_r1 = temp_r0 ^ 0x36;
                var_r1 += 1;
            } while (var_r2 < var_r5);
        }
        if (var_r2 < (s32) M2C_FIELD(arg5, s32 *, 4)) {
            var_r3 = &((u8 *) sp40)[var_r2];
            do {
                *var_r3 = 0x36;
                var_r3 += 1;
                var_r2 += 1;
            } while (var_r2 < (s32) M2C_FIELD(arg5, s32 *, 4));
        }
        M2C_FIELD(arg5, M2C_UNK(**)(s32), 0x10)(M2C_FIELD(arg5, s32 *, 8));
        M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *, s32), 0x14)(M2C_FIELD(arg5, s32 *, 8), sp40, M2C_FIELD(arg5, s32 *, 4));
        M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *, s32), 0x14)(M2C_FIELD(arg5, s32 *, 8), arg1, arg2);
        M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *), 0x18)(M2C_FIELD(arg5, s32 *, 8), M2C_FIELD(arg5, u8 **, 0xC));
        var_r3_2 = 0;
        if (var_r5 > 0) {
            var_r1_2 = sp0;
            do {
                temp_r0_2 = var_r6[var_r3_2];
                var_r3_2 += 1;
                *var_r1_2 = temp_r0_2 ^ 0x5C;
                var_r1_2 += 1;
            } while (var_r3_2 < var_r5);
        }
        if (var_r3_2 < (s32) M2C_FIELD(arg5, s32 *, 4)) {
            var_r2_2 = &((u8 *) sp0)[var_r3_2];
            do {
                *var_r2_2 = 0x5C;
                var_r2_2 += 1;
                var_r3_2 += 1;
            } while (var_r3_2 < (s32) M2C_FIELD(arg5, s32 *, 4));
        }
        M2C_FIELD(arg5, M2C_UNK(**)(s32), 0x10)(M2C_FIELD(arg5, s32 *, 8));
        M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *, s32), 0x14)(M2C_FIELD(arg5, s32 *, 8), sp0, M2C_FIELD(arg5, s32 *, 4));
        M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *, s32), 0x14)(M2C_FIELD(arg5, s32 *, 8), M2C_FIELD(arg5, u8 **, 0xC),
                                                           M2C_FIELD(arg5, s32 *, 0));
        M2C_FIELD(arg5, M2C_UNK(**)(s32, u8 *), 0x18)(M2C_FIELD(arg5, s32 *, 8), arg0);
    }
}

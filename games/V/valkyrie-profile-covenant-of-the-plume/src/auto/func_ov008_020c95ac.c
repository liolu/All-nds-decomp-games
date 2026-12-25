/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov008_020c5d6c();
void func_ov008_020c5f20();
extern M2C_UNK data_ov008_020d2500;
extern M2C_UNK data_ov008_020d2502;

void func_ov008_020c95ac(s32 arg0) {
    M2C_UNK sp18;
    s32 sp14;
    s32 temp_r0;
    s32 var_r1;
    s32 var_r2;
    s8 temp_r1;
    u8 temp_r0_2;
    u8 var_r7;
    u8 var_r7_2;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r3;
    s32 var_r8;

    var_r7 = 0;
    do {
        var_r2 = 0x25;
        if (var_r7 == M2C_FIELD(arg0, s8 *, 0xD)) {
            var_r2 = 0x21;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0x44) = var_r2;
        temp_r0                                                = var_r7 * 3;
        temp_r3                                                = (s8 *) &data_ov008_020d2500 + temp_r0;
        func_ov008_020c5d6c((s32) M2C_FIELD(arg0, void **, 0xC8), (s32) M2C_FIELD(temp_r3, u8 *, 2),
                            (s32) * (u8 *) ((s8 *) &data_ov008_020d2500 + temp_r0), (s32) M2C_FIELD(temp_r3, u8 *, 1), -1, -1,
                            -1, -1, -1);
        var_r7 += 1;
    } while ((u32) var_r7 < 8U);
    sp18 = arg0 + 0x30;
    sp14 = 0;
    do {
        var_r7_2 = 0;
        var_r8   = M2C_FIELD(sp18, void **, 0xC);
    loop_6:
        if (var_r8 != (sp18 + 4)) {
            var_r1 = 0x25;
            if (var_r7_2 == M2C_FIELD((arg0 + sp14), u8 *, 0x29)) {
                var_r1 = 0x23;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0x44) = var_r1;
            func_ov008_020c5d6c((s32) M2C_FIELD(arg0, void **, 0xC8), (s32) M2C_FIELD(var_r8, s8 *, 0xC),
                                (s32) M2C_FIELD(var_r8, s16 *, 0x14), (s32) M2C_FIELD(var_r8, s16 *, 0x16), -1, -1, -1, -1,
                                -1);
            var_r7_2 += 1;
            var_r8 = M2C_FIELD(var_r8, void **, 8);
            goto loop_6;
        }
        temp_r0_2 = sp14 + 1;
        sp14      = (s32) temp_r0_2;
        sp18 += 0x14;
    } while ((u32) temp_r0_2 < 7U);
    func_ov008_020c5f20((s32) M2C_FIELD(arg0, void **, 0xC8), 0, 3);
    temp_r1 = M2C_FIELD(arg0, s8 *, 0xD);
    if (temp_r1 == M2C_FIELD(arg0, s8 *, 0x28)) {
        return;
    }
    temp_r1_2                         = M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(temp_r1_2, s16 *, 0x1C) = (s16) ((u8 *) &data_ov008_020d2502)[temp_r1 * 3];
    M2C_FIELD(temp_r1_2, s8 *, 0x94)  = 1;
    temp_r1_3                         = M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(temp_r1_3, s16 *, 0x2C) = (s16) (M2C_FIELD(arg0, s8 *, 0xD) + 0x24);
    M2C_FIELD(temp_r1_3, s8 *, 0x94)  = 1;
}

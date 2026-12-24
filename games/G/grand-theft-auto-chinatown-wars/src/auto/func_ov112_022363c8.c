/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b30a0();
s32 func_020b30d4();
s32 func_02005274();
s32 func_02004b54();
s32 func_0205abf8();
void func_0205b9b0();
void func_0200c408();
s32 func_ov112_022362b0();
s32 func_0205b9bc();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov112_02239b98;
extern M2C_UNK data_ov112_02239bf0;
extern M2C_UNK func_ov112_022396d4;
extern M2C_UNK func_ov112_02239718;

void func_ov112_022363c8(void *arg0) {
    M2C_UNK sp20;
    M2C_UNK sp24;
    s32 sp30;
    u32 sp2C;
    s32 sp28;
    u32 temp_r0;
    void *temp_r0_4;
    void *temp_r0_3;
    void *temp_r0_2;
    s32 temp_r4;
    s32 temp_r1_2;
    u32 temp_r1;
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 temp_r6;

    sp20    = arg0;
    temp_r6 = func_020b30a0(&data_021ebff0);
    var_r5  = &data_ov112_02239bf0;
    sp30    = 0;
    sp2C    = 0;
    do {
        var_r4 = 0;
        if (var_r4 < (u32) temp_r6) {
        loop_3:
            temp_r1 = (u32) (M2C_FIELD((void *) func_020b30d4(&data_021ebff0, var_r4), u8 *, 2) << 0x18) >> 0x1A;
            sp28    = (s32) M2C_FIELD(var_r5, u8 *, 0x11);
            if (temp_r1 == M2C_FIELD(var_r5, s32 *, 0)) {
                temp_r1_2 = 1 << sp28;
                if (!(sp30 & temp_r1_2)) {
                    sp30 |= temp_r1_2;
                    temp_r4   = sp28 * 8;
                    sp24      = (s8 *) &data_ov112_02239b98 + temp_r4;
                    temp_r0_2 = (void *) func_0205abf8(
                        sp20 + 0x358, func_02004b54(func_02005274(), *(s32 *) ((s8 *) &data_ov112_02239b98 + temp_r4) - 0x4C0),
                        &func_ov112_022396d4, 0, 0, 0, 0x100, 0x20, 1, 0x142, -1, 0);
                    M2C_FIELD(temp_r0_2, s32 *, 0x84) = sp28;
                    func_0205b9b0(temp_r0_2, &func_ov112_02239718);
                    temp_r0_3 = M2C_FIELD(temp_r0_2, void **, 8);
                    if (temp_r0_3 != 0) {
                        func_0200c408(temp_r0_3, M2C_FIELD(temp_r0_3, s16 *, 0x18) + 0x32,
                                      (s32) M2C_FIELD(temp_r0_3, s16 *, 0x1A));
                    }
                    temp_r0_4 = (void *) func_0205b9bc(
                        temp_r0_2,
                        func_ov112_022362b0(sp20, M2C_FIELD(sp20, s32 *, 0x90), (s32) (u16) M2C_FIELD(sp24, s32 *, 4)),
                        M2C_FIELD(sp20, s32 *, 0x3CC), M2C_FIELD(sp20, s32 *, 0x3D0), 0xA, 1);
                    M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) (0x1C | (M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3));
                }
            } else {
                var_r4 += 1;
                if ((u32) var_r4 < (u32) temp_r6) {
                    goto loop_3;
                }
            }
        }
        var_r5  = (M2C_UNK *) ((s8 *) var_r5 + 0x14);
        temp_r0 = sp2C + 1;
        sp2C    = temp_r0;
    } while (temp_r0 < 0x14U);
}

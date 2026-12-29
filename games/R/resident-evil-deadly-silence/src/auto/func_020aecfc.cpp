/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
void func_020aee18(...);
M2C_UNK func_02017c18(...);
M2C_UNK func_020f4c1c(...);
M2C_UNK func_020f4c48(...);
s32 _dfixu(...);
M2C_UNK _dfltu(...);
extern M2C_UNK data_0213aaf0;
extern M2C_UNK data_0214bcc0;

void func_020aecfc(void) {
    u8 var_r5;
    s8 *temp_r5;
    u8 var_r4;
    u8 var_r4_2;
    s32 temp_r2;
    u8 var_r1;
    u8 temp_r0;

    temp_r5 = (s8 *) (M2C_FIELD(&data_0214bcc0, s8 **, 0x7AC));
    _dfltu(M2C_FIELD(temp_r5, u16 *, 6));
    var_r4 = (u8) ((_dfixu() >> 7) + 4);
    _dfltu(M2C_FIELD(temp_r5, u16 *, 8));
    var_r5 = (u8) ((_dfixu() >> 7) + 4);
    _dfltu(M2C_FIELD(temp_r5, u16 *, 0xA));
    temp_r0 = (u8) ((_dfixu() >> 7) + 4);
    if ((u32) var_r4 > 0x1FU) {
        var_r4 = (u8) (0x1F);
    }
    var_r1 = (u8) (temp_r0);
    if ((u32) var_r5 > 0x1FU) {
        var_r5 = (u8) (0x1F);
    }
    if ((u32) var_r1 > 0x1FU) {
        var_r1 = (u8) (0x1F);
    }
    func_020f4c48(0, (u16) (var_r4 | (var_r5 << 5) | (var_r1 << 0xA)), 0);
    func_020f4c1c(7, 0, 2, 0, 0x1F, 0);
    var_r4_2 = (u8) (0);
    do {
        temp_r2 = (s32) (var_r4_2 * 0x14);
        if (M2C_FIELD((M2C_FIELD(&data_0214bcc0, s8 **, 0x7AC) + temp_r2), u16 *, 0x1C) == 1) {
            func_020aee18(M2C_FIELD(&data_0214bcc0, s8 **, 0x7AC) + 0xC + temp_r2, 0);
        }
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 3U);
    M2C_FIELD(&data_0213aaf0, s16 *, 8) = (s16) (0x7FFF);
    func_02017c18();
}
}

/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s64 func_0206e770();
s32 func_0206e764();
void func_02051b80();
extern M2C_UNK data_02110b7c;

s32 func_02051cb8(void) {
    s64 temp_ret;
    s32 temp_r5;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 temp_r2;
    s16 var_r0_2;
    s32 temp_r1_2;
    s32 var_r0;

    temp_r5   = func_0202f368();
    temp_ret  = func_0206e770();
    temp_r0_3 = (s32) temp_ret;
    func_0206e764(temp_r0_3, (s32) (temp_ret >> 32));
    temp_r1   = M2C_FIELD(temp_r5, s32 *, 0x24);
    temp_r0_2 = temp_r1 & 1;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    if (M2C_FIELD(temp_r0_3, u16 *, 4) != 1) {
        temp_r0                         = temp_r1 & 0xFFFE;
        M2C_FIELD(temp_r5, s32 *, 0x24) = temp_r0;
        return temp_r0;
    }
    if (((u32) M2C_FIELD(temp_r0_3, u16 *, 0) > 0x80U) && (temp_r1 & 0x20)) {
        M2C_FIELD(temp_r5, s32 *, 0x24) = (s32) (temp_r1 & 0xFFDF);
    }
    temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x24);
    if (!(temp_r2 & 2) && ((s32) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6) > 0x56) &&
        ((s32) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8) < 0x75) &&
        ((s32) (M2C_FIELD(temp_r0_3, u16 *, 0) - 0x20) <= 0x6A) && ((s32) (M2C_FIELD(temp_r0_3, u16 *, 2) + 0x14) >= 0x6B) &&
        !(temp_r2 & 0x20)) {
        M2C_FIELD(temp_r5, s32 *, 0x24) = (s32) (temp_r2 | 0x20);
        func_02051b80();
    }
    if (((s32) (M2C_FIELD(temp_r0_3, u16 *, 0) - 0x10) > 0x6A) || ((u32) M2C_FIELD(temp_r0_3, u16 *, 2) < 0x6BU)) {
        M2C_FIELD(temp_r5, s16 *, 0x32) = (s16) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6);
        M2C_FIELD(temp_r5, s16 *, 0x34) = (s16) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8);
        M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6) = (s16) (M2C_FIELD(temp_r0_3, u16 *, 0) - 0x10);
        M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8) = (s16) M2C_FIELD(temp_r0_3, u16 *, 2);
        var_r0_2 = M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8);
        if ((s32) var_r0_2 < 0x3C) {
            var_r0_2                                                      = 0x3C;
            M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8) = 0x3C;
        }
        return (s32) var_r0_2;
    }
    temp_r1_2 = M2C_FIELD(temp_r5, s32 *, 0x24);
    var_r0    = temp_r1_2 & 1;
    if (var_r0 != 0) {
        var_r0                          = temp_r1_2 & 0xFFFE;
        M2C_FIELD(temp_r5, s32 *, 0x24) = var_r0;
    }
    return var_r0;
}

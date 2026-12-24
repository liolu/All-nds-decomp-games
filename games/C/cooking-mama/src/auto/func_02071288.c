/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
extern s32 data_02113b5c;
extern s32 data_02113b68;
extern M2C_UNK data_02113b6c;
extern M2C_UNK data_02113c3c;

void func_02071288(void) {
    s32 temp_r4;
    s32 var_r10;
    u32 temp_r0;
    s32 var_r9;
    void *temp_r0_2;

    temp_r4                                                = func_0202f368();
    M2C_FIELD(temp_r4, s32 *, 0x1C)                        = func_0202b024(1, &data_02113b6c, 2, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 6)   = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 8)   = 0x58;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 0xA) = 0x3F;
    M2C_FIELD(temp_r4, s32 *, 0x20)                        = func_0202b024(1, &data_02113b6c, 3, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 6)   = 0x28;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 8)   = 0xA8;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 0xA) = 0xA;
    var_r10                                                = 0;
    temp_r0                                                = 0x20 - (data_02113b68 * 6);
    var_r9                                                 = (((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1) + 3) * 8;
    if ((s32) data_02113b68 <= 0) {
        return;
    }
    do {
        temp_r0_2                        = (void *) func_0202b024(4, &data_02113c3c,
                                                                  (s32) ((struct {
                                               u8 p[6];
                                               s16 v[1];
                                           } *) (data_02113b5c))
                                                                      ->v[var_r10],
                                                                  -1, 0);
        M2C_FIELD(temp_r0_2, s16 *, 6)   = var_r9;
        M2C_FIELD(temp_r0_2, s16 *, 8)   = 0xA8;
        M2C_FIELD(temp_r0_2, s16 *, 0xA) = 1;
        var_r10 += 1;
        var_r9 += 0x30;
    } while (var_r10 < (s32) data_02113b68);
}

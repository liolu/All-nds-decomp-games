/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    u32 x;
    u32 mul;
    u32 add;
} RandCtx;
static inline u16 rand_max(RandCtx *c, u32 max) {
    u16 r;
    c->x = c->mul * c->x + c->add;
    if (max == 0) {
        r = (u16) (c->x >> 0x10);
    } else {
        r = (u16) (((c->x >> 0x10) * max) >> 0x10);
    }
    return r;
}

s32 func_0202b024();
s32 func_0202b014();
void *func_0206eab8();                              /* extern */
extern s32 data_0210f358[];
extern M2C_UNK data_0210f398;
extern M2C_UNK data_0210f400;
extern M2C_UNK data_0210f468;

s32 func_02047aac(void) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 var_r4;
    s32 temp_r9;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r2;

    temp_r0_2                          = func_0202b024(1, &data_0210f398, 0, -1, 0);
    M2C_FIELD(data_0210f358, s32 *, 0) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x78, 0x78, 0xA);
    temp_r0_3                          = func_0202b024(1, &data_0210f398, 2, -1, 0);
    M2C_FIELD(data_0210f358, s32 *, 4) = temp_r0_3;
    func_0202b014(temp_r0_3, 0xF0, 0x78, 5);
    temp_r0_4                          = func_0202b024(1, &data_0210f400, 0, -1, 0);
    M2C_FIELD(data_0210f358, s32 *, 8) = temp_r0_4;
    func_0202b014(temp_r0_4, -0x32, 0x78, 9);
    sp4  = 0xB;
    spC  = 7;
    sp8  = 0;
    sp10 = 0xC;
    for (var_r4 = 0; var_r4 < 3; var_r4 += 1) {
        data_0210f358[(u32) (var_r4 + 3)] = func_0202b024(1, &data_0210f400, 6, -1, 0);
        temp_r9                           = rand_max((RandCtx *) func_0206eab8(), 0x28);
        func_0202b014(data_0210f358[(u32) (var_r4 + 3)], (s32) (s16) (temp_r9 + 0x6E),
                      (s32) (s16) (rand_max((RandCtx *) func_0206eab8(), 0x28) + 0x1E), sp4);
        data_0210f358[(u32) (var_r4 + 6)] = func_0202b024(1, &data_0210f400, spC, -1, sp8);
        temp_r2                           = *((s8 **) ((s8 *) data_0210f358 + (((u32) (var_r4 + 3)) * 4)));
        func_0202b014(data_0210f358[(u32) (var_r4 + 6)], (s32) M2C_FIELD(temp_r2, s16 *, 6),
                      (s32) M2C_FIELD(temp_r2, s16 *, 8), sp10);
    }
    temp_r0_7                             = func_0202b024(1, &data_0210f400, 9, -1, 0);
    M2C_FIELD(data_0210f358, s32 *, 0x24) = temp_r0_7;
    func_0202b014(temp_r0_7, -0x32, 0x32, 8);
    temp_r0_8                             = func_0202b024(1, &data_0210f400, 9, -1, 0);
    M2C_FIELD(data_0210f358, s32 *, 0x28) = temp_r0_8;
    func_0202b014(temp_r0_8, -0x32, 0x32, 3);
    temp_r0                               = func_0202b024(1, &data_0210f468, 0, -1, 0);
    M2C_FIELD(data_0210f358, s32 *, 0x30) = temp_r0;
    return func_0202b014(temp_r0, 0x82, 0x32, 0xD);
}

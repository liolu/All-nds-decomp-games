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

s32 func_0202f368();
s32 func_0202b024();
s32 func_0206eab8();
s32 func_0202b1a0();
extern s32 data_020d37a0;

void func_0201c9bc(void) {
    s32 temp_r0_6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r0_8;
    s32 temp_r3;
    s32 temp_r4_2;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_7;
    void *temp_r0_9;

    temp_r4 = func_0202f368();
    if (data_020d37a0 == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x20) = 0x63;
    }
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x20);
    switch (temp_r1) {
        case 0:
            M2C_FIELD(temp_r4, s32 *, 0x30)  = func_0202b024(1, M2C_FIELD(temp_r4, s32 *, 0x2C), 0, -1, 1);
            temp_r0_2                        = M2C_FIELD(temp_r4, s32 *, 0x30);
            M2C_FIELD(temp_r0_2, s16 *, 0xA) = 0x28;
            temp_r0_3                        = (void *) func_0206eab8(temp_r0_2, 40);
            M2C_FIELD(temp_r4, s32 *, 0x28)  = (s32) rand_max((RandCtx *) temp_r0_3, 0x168);
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), s16 *, 0x1A) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x20)                         = -2;
            return;
        case -2:
            M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) > (s32) M2C_FIELD(temp_r4, s32 *, 0x28)) {
                M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x20) = -1;
            }
            return;
        case -1:
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), u16 *, 0xC)  = 0U;
            temp_r0_4                                               = M2C_FIELD(temp_r4, s32 *, 0x30);
            M2C_FIELD(temp_r0_4, u16 *, 0xE)                        = 0U;
            temp_r0_5                                               = (void *) func_0206eab8(temp_r0_4, 0);
            temp_r0_6                                               = rand_max((RandCtx *) temp_r0_5, 0x60) + 0x50;
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), s16 *, 6)    = temp_r0_6;
            temp_r0_7                                               = (void *) func_0206eab8(temp_r0_6);
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), s16 *, 8)    = (s16) (rand_max((RandCtx *) temp_r0_7, 0x60) + 0x30);
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), s16 *, 0x1A) = 0x1F;
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), s16 *, 0x1A) = 0x10;
            M2C_FIELD(temp_r4, s32 *, 0x20)                         = 1;
            M2C_FIELD(temp_r4, s32 *, 0x1C)                         = 0;
            return;
        case 1:
            M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + 1);
            temp_r1_2                       = M2C_FIELD(temp_r4, s32 *, 0x1C);
            if (temp_r1_2 < 0x5A) {
                temp_r3                                                 = temp_r1_2 * 0x1800;
                M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), u16 *, 0xE)  = (u16) (temp_r3 / 90);
                temp_r1_3                                               = M2C_FIELD(temp_r4, s32 *, 0x30);
                M2C_FIELD(temp_r1_3, u16 *, 0xC)                        = (u16) M2C_FIELD(temp_r1_3, u16 *, 0xE);
                temp_r3_2                                               = M2C_FIELD(temp_r4, s32 *, 0x1C);
                temp_r4_2                                               = temp_r3_2 * 0x10;
                M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), s16 *, 0x1A) = (s16) (0x10 - (temp_r4_2 / 90));
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x30), u16 *, 0xE) = 0U;
            temp_r1_4                                              = M2C_FIELD(temp_r4, s32 *, 0x30);
            temp_r0_8                                              = M2C_FIELD(temp_r1_4, u16 *, 0xE);
            M2C_FIELD(temp_r1_4, u16 *, 0xC)                       = temp_r0_8;
            temp_r0_9                                              = (void *) func_0206eab8(temp_r0_8);
            M2C_FIELD(temp_r4, s32 *, 0x28)                        = (s32) rand_max((RandCtx *) temp_r0_9, 0x10E);
            M2C_FIELD(temp_r4, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r4, s32 *, 0x20)                        = 9;
            return;
        case 9:
            M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) > (s32) M2C_FIELD(temp_r4, s32 *, 0x28)) {
                M2C_FIELD(temp_r4, s32 *, 0x20) = -1;
            }
            return;
        case 0x63:
            func_0202b1a0(temp_r4 + 0x30, temp_r1);
            M2C_FIELD(temp_r4, s32 *, 0x10) = 1;
            break;
    }
}

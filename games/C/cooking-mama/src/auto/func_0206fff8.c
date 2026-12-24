/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    u32 x;
    u32 mul;
    u32 add;
} RandCtx;
inline static u16 rand_max(RandCtx *c, u32 max) {
    u16 r;
    c->x = (c->mul * c->x) + c->add;
    if (max == 0) {
        r = (u16) (c->x >> 0x10);
    } else {
        r = (u16) (((c->x >> 0x10) * max) >> 0x10);
    }
    return r;
}

s32 func_0202f368();
s32 _s32_div_f();
s32 func_0206eab8();
s32 func_0202f564();
extern M2C_UNK data_020bf708;
extern s32 data_02113b5c;
extern M2C_UNK func_0206ff90;
void func_0206fff8(void) {
    void *temp_r0;
    s32 var_r5;
    s32 temp_r0_3;
    s32 var_r4;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    temp_r0   = (void *) func_0202f368();
    var_r5    = 0;
    var_r4    = 0;
    temp_r0_3 = *((u32 *) (((s8 *) temp_r0) + 0x34));
    if ((temp_r0_3 % 20) != 0) {
        return;
    }
    temp_r0_3 = (u32) _s32_div_f(
        temp_r0_3,
        (&data_020bf708)[*((u16 *) (((s8 *) (data_02113b5c + ((*((s32 *) (((s8 *) temp_r0) + 0x2C))) * 2))) + 0xE))]);
    switch (temp_r0_3) {
        default:
            break;

        case 0:
            var_r5 = 1;
            break;

        case 1:
            temp_r0_4 = (void *) func_0206eab8(temp_r0_3);
            var_r4    = 0;
            var_r5    = rand_max((RandCtx *) temp_r0_4, 0x64);
            break;

        case 2:
            temp_r0_5 = (void *) func_0206eab8(temp_r0_3);
            var_r4    = 0;
            var_r5    = rand_max((RandCtx *) temp_r0_5, 0x3C);
            break;

        case 3:
            temp_r0_6 = (void *) func_0206eab8(temp_r0_3);
            var_r4    = 1;
            var_r5    = rand_max((RandCtx *) temp_r0_6, 0x1E);
            break;

        case 4:
            temp_r0_7 = (void *) func_0206eab8(temp_r0_3);
            var_r4    = 2;
            var_r5    = rand_max((RandCtx *) temp_r0_7, 0x1E);
            break;
    }

    if (var_r5 != 0) {
        return;
    }
    temp_r0_8                              = (void *) func_0202f564(&func_0206ff90, 0x11);
    *((s32 *) (((s8 *) temp_r0_8) + 0x24)) = var_r4;
    *((s16 *) (((s8 *) temp_r0_8) + 0x20)) = (s16) (*((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0) + 0x1C)))) + 6)));
    *((s16 *) (((s8 *) temp_r0_8) + 0x22)) = (s16) (*((s16 *) (8 + ((s8 *) (*((void **) (((s8 *) temp_r0) + 0x1C)))))));
}

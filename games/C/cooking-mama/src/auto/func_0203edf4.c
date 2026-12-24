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
s32 func_0202bdf4();
s32 func_0206eab8();
s32 func_0202bfe4();
extern s32 data_0210ddc4[];
void func_0203edf4(void) {
    s32 temp_r0;
    int temp_r6;
    s32 var_r7;
    void *temp_r0_2;
    void *temp_r0_3;
    func_0202f368();
    for (var_r7 = 0; var_r7 < 0xA; var_r7 += 1) {
        temp_r6 = var_r7 + 0xB;
        temp_r0 = func_0202bdf4(data_0210ddc4[temp_r6]);
        if (temp_r0 != 0) {
            temp_r0_2 = (void *) func_0206eab8(temp_r0);
            if (rand_max((RandCtx *) temp_r0_2, 0x1E) == 0) {
                temp_r0_3 = (void *) func_0206eab8(func_0202bfe4(data_0210ddc4[temp_r6], 6));
                *((s16 *) (((s8 *) data_0210ddc4[temp_r6]) + 6)) = (s16) (rand_max((RandCtx *) temp_r0_3, 0x50) + 0x26);
            }
        }
    }
}

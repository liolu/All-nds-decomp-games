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

u16 func_0202b014();
u16 func_0202bdf4();
M2C_UNK func_0202bfe4();
M2C_UNK func_0202f368();
void *func_0206eab8();
extern s32 data_0210f608[];
u16 func_02048044(void) {
    int temp_r8;
    int var_r10;
    u16 temp_r9;
    u16 var_r0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    func_0202f368();
    for (var_r10 = 0; var_r10 < 6; var_r10 += 1) {
        temp_r8 = var_r10 + 0x3A;
        var_r0  = func_0202bdf4(data_0210f608[temp_r8]);
        if (var_r0 != 0) {
            var_r0 = rand_max((RandCtx *) func_0206eab8(), 0x1E);
            if (var_r0 == 0) {
                func_0202bfe4(data_0210f608[temp_r8], 1);
                temp_r9 = rand_max((RandCtx *) func_0206eab8(), 0xA0);
                var_r0  = func_0202b014(data_0210f608[temp_r8], (s16) (temp_r9 + 0x30),
                                        (s16) (rand_max((RandCtx *) func_0206eab8(), 0x28) + 0x4C), 0xA);
            }
        }
    }

    return var_r0;
}

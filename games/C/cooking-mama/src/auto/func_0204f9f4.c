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

s32 func_02019808();
u16 func_0202bdf4();
M2C_UNK func_0202bfe4();
void *func_0202f368();
M2C_UNK func_020380f0();
M2C_UNK func_0206e764();
void *func_0206eab8();
extern s32 data_021105ec[];
extern M2C_UNK func_02019c34;
void func_0204f9f4(void) {
    s32 temp_r7;
    s32 var_r8;
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r9;
    temp_r9 = func_0202f368();
    func_0206e764();
    var_r8  = *((s32 *) (((s8 *) temp_r9) + 0x24));
    temp_r7 = 8 & var_r8;
    var_r0  = temp_r7;
    if (var_r0 != 0) {
        var_r0 = var_r8 & 4;
        if (var_r0 != 0) {
            for (var_r8 = 0; var_r8 < 3; var_r8 += 1) {
                temp_r7 = var_r8 + 0xF;
                var_r0  = func_0202bdf4(data_021105ec[temp_r7]);
                if (var_r0 != 0) {
                    var_r0 = rand_max((RandCtx *) func_0206eab8(), 0xA);
                    if (var_r0 == 0) {
                        func_0202bfe4(data_021105ec[temp_r7], 6);
                        var_r0                                           = rand_max((RandCtx *) func_0206eab8(), 0x50) + 0x58;
                        *((u16 *) (((s8 *) data_021105ec[temp_r7]) + 6)) = var_r0;
                    }
                }
            }
        }
    }
    if (func_02019808(var_r0) != 3) {
        return;
    }
    func_020380f0(&func_02019c34);
    *((s32 *) (((s8 *) temp_r9) + 0x10)) = 1;
}

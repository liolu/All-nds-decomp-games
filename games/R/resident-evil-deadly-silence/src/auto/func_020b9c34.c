/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0xab];
    s16 unk_b0;
} Unk1;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

s32 func_020b9c34(void) {
    s32 var_r0_2;
    u8 var_r0;

    var_r0_2 = 3 - _s32_div_f((s32) ((Obj *) &data_02144bc0)->unk_d8, _s32_div_f((s32) ((Unk1 *) &data_02144cc0)->unk_b0, 4));
    if (var_r0_2 < 0) {
        var_r0_2 = 0;
    }
    if (var_r0_2 >= 4) {
        var_r0_2 = 3;
    }
    var_r0 = (u8) var_r0_2;
    if (((Unk1 *) &data_02144cc0)->unk_04 & 0x22) {
        var_r0 |= 0x80;
    }
    return (s32) var_r0;
}

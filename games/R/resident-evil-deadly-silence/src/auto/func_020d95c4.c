/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;

M2C_UNK _fdiv(s32, s32);                    /* extern */
s32 _ffix();                                /* extern */
s32 _fflt(s32);                             /* extern */

u8 func_020d95c4(Obj *arg0, s32 arg1, Unk1 *arg2) {
    u32 temp_r4;
    u8 var_r0;

    temp_r4 = arg1 * 2;
    _fdiv(_fflt(arg0->unk_00), 0x45800000);
    if (temp_r4 < (u32) (u16) (arg1 + (arg2->unk_00 - _ffix()))) {
        return 0U;
    }
    _fdiv(_fflt(arg0->unk_08), 0x45800000);
    if (temp_r4 >= (u32) (u16) (arg1 + (arg2->unk_08 - _ffix()))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

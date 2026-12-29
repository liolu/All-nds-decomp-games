/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_01ffb5d4(s32 *, u8);

s32 func_02002e14(Obj *arg0) {
    s32 vec[3];
    Unk1 *base;
    u8 temp_r5;
    s32 var_r4;
    u8 var_r5;

    base   = (Unk1 *) data_027e000c;
    var_r4 = 0;
    var_r5 = 3;
    vec[0] = arg0->unk_00 - base->unk_30;
    vec[1] = arg0->unk_04 - base->unk_34;
    vec[2] = arg0->unk_08 - base->unk_38;
    do {
        temp_r5 = var_r5;
        var_r4 |= func_01ffb5d4(vec, temp_r5);
        var_r5 = temp_r5 - 1;
    } while (temp_r5 != 0);
    return var_r4;
}

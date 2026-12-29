/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x17];
    s8 unk_21;
    u8 unk_22[0x6];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

M2C_UNK *func_020c4798(M2C_UNK);

void func_020bd900(void) {
    s32 var_r0;
    s32 temp_r0;

    var_r0 = ((Obj *) &data_0213ad98)->unk_05 & 0x80;
    if (var_r0 == 0) {
        temp_r0 = ((Unk1 *) &data_0213b890)->unk_09;
        if (temp_r0 == 0x3F) {
            goto set;
        }
        if (temp_r0 != 0x40) {
            goto call;
        }
    set:
        ((Unk1 *) &data_0213b890)->unk_28 = 1;
        ((Unk1 *) &data_0213b890)->unk_21 = 3;
        return;
    call:
        func_020c4798(2);
    }
}

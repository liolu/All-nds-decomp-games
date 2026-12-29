/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s32 unk_04;
} Obj;

M2C_UNK func_0200d6a8(M2C_UNK, s16, M2C_UNK);       /* extern */

void func_020b7ef0(s32 arg0) {
    s32 temp_r1;
    Obj *temp_r4;

    temp_r4 = (Obj *) ((arg0 * 0xC) + (s32) &data_0213ac6c);
    temp_r1 = temp_r4->unk_04;
    if ((temp_r1 != 0) && (temp_r4->unk_00 != 0)) {
        func_0200d6a8(-1, (s16) temp_r1, 0);
        temp_r4->unk_01 = 0;
        temp_r4->unk_00 = 0U;
    }
}

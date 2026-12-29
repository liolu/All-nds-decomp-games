/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_0200d6a8(M2C_UNK, s16, M2C_UNK);       /* extern */
M2C_UNK func_0200d8a4(s32);                         /* extern */
M2C_UNK func_020b86d0();                            /* extern */

void func_020b7de8(s32 arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) ((arg0 * 0xC) + (s32) &data_0213ac6c);
    func_0200d6a8(-1, (s16) temp_r4->unk_04, 0);
    if (temp_r4->unk_08 != 0) {
        func_020b86d0();
        temp_r4->unk_08 = 0;
        func_0200d8a4(temp_r4->unk_04);
    }
    temp_r4->unk_04 = 0;
    temp_r4->unk_01 = 0;
    temp_r4->unk_00 = 0;
}

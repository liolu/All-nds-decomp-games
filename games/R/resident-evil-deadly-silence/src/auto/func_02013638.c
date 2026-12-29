/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
    s8 unk_06;
    s8 unk_07;
    s32 unk_08;
} Obj;

void func_021061d8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02013638(s32 arg0, s32 arg1, s32 arg2) {
    Obj *temp_r4;

    temp_r4 = (Obj *) ((arg0 * 0xC) + (s32) &data_0213ae60);
    func_021061d8((s32) temp_r4, 0xFF, 0xC);
    temp_r4->unk_07 = (s8) arg1;
    temp_r4->unk_08 = arg2;
    temp_r4->unk_05 = 0;
    temp_r4->unk_06 = 0;
}

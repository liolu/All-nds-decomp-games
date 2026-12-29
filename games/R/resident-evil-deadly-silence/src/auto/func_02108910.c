#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x1c];
    s32 unk_2c;
    s16 unk_30;
    s16 unk_32;
    s32 unk_34;
} Obj;

M2C_UNK func_02107e90(M2C_UNK, M2C_UNK);

void func_02108910(Obj *arg0, s32 arg1) {
    arg0->unk_0c = (s32) (arg0->unk_0c | 4);
    arg0->unk_2c = (s32) arg0->unk_08;
    arg0->unk_34 = 0;
    arg0->unk_32 = 0;
    arg0->unk_30 = (s16) arg1;
    func_02107e90((s32) arg0, 2);
}

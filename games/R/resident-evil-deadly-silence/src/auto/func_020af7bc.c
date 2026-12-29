#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s8 unk_08;
    u8 unk_09[0x3];
    void *unk_0c;
} Obj;

void func_020af7bc(s32 arg0, Obj *arg1) {
    arg1->unk_04 = 0;
    arg1->unk_0c = (void *) ((M2C_UNK *) ((s8 *) &data_0213f2e8 + (arg0 << 0xB)));
    arg1->unk_06 = 0x800;
    arg1->unk_08 = 1;
}

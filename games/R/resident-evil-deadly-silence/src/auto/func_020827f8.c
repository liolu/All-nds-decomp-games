#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

void func_020827f8(s32 arg0) {
    Obj *temp_r1;

    temp_r1         = (Obj *) (*(M2C_UNK *) arg0);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}

#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
} Obj;

void func_02091ab8(s32 arg0, Obj *arg1) {
    arg1->unk_00 = (s8) (((u32) arg0 >> 0x1B) & 0x1F);
    arg1->unk_01 = (s8) (((u32) arg0 >> 0x13) & 0x1F);
    arg1->unk_02 = (s8) (((u32) arg0 >> 0xB) & 0x1F);
    arg1->unk_03 = (s8) (((u32) arg0 >> 3) & 0x1F);
}

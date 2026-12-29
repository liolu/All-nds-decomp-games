#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
} Obj;

void func_02091a5c(s32 arg0, Obj *arg1) {
    arg1->unk_00 = (s8) ((u32) arg0 >> 0x18);
    arg1->unk_01 = (s8) ((u32) arg0 >> 0x10);
    arg1->unk_02 = (s8) ((u32) arg0 >> 8);
    arg1->unk_03 = (s8) arg0;
}

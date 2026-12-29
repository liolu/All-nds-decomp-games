#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x87];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

void func_02041794(Obj *arg0) {
    arg0->unk_08 = (u8) (arg0->unk_08 & ~2);
    arg0->unk_90 = 1;
    arg0->unk_91 = 0;
    arg0->unk_92 = 0;
    arg0->unk_93 = 0;
}

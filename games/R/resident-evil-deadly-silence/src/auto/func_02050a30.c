#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x88];
    s8 unk_91;
    u8 unk_92[0xfa];
    s16 unk_18c;
} Obj;

void func_02050a30(Obj *arg0) {
    arg0->unk_91  = 1;
    arg0->unk_08  = (u8) (arg0->unk_08 & ~8);
    arg0->unk_18c = 1;
}

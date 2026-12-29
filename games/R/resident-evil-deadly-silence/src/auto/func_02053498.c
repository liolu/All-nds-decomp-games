#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
} Obj;

void func_02053498(Obj *arg0) {
    arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
    if (arg0->unk_a8 == 0) {
        arg0->unk_91 = 0;
    }
}

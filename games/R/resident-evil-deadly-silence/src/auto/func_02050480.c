/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92[0xea];
    s32 unk_17c;
} Obj;

void func_02050480(Obj *arg0) {
    if ((s32) arg0->unk_17c <= 0xA8C) {
        arg0->unk_91 = 0;
        arg0->unk_0a = 3;
    }
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
} Obj;

void func_0201e954(M2C_UNK);

void func_02020940(Obj *arg0) {
    func_0201e954((s32) arg0);
    arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
    if (arg0->unk_a8 == 0) {
        arg0->unk_91 = 0;
        arg0->unk_0a = 0xC;
    }
}

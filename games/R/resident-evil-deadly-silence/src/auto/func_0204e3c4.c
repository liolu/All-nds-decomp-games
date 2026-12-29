#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    u8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

void func_0204aeec(M2C_UNK);

void func_0204e3c4(Obj *arg0) {
    if (arg0->unk_91 == 0) {
        arg0->unk_90 = 3;
        arg0->unk_91 = 1U;
        arg0->unk_92 = 0;
        arg0->unk_93 = 0;
    }
    func_0204aeec((s32) arg0);
}

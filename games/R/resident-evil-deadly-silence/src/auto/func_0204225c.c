/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
} Obj;

void func_01ffd504(M2C_UNK);
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);

void func_0204225c(Obj *arg0) {
    func_02075738(0, 0x400);
    if (arg0->unk_a2 == 0x17) {
        arg0->unk_90 = 1;
        arg0->unk_91 = 0;
        arg0->unk_92 = 0;
        arg0->unk_93 = 0;
        arg0->unk_a2 = 0U;
    }
    func_01ffd504(0);
}

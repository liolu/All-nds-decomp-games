/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    s16 unk_94;
    u8 unk_96[0x12];
    s16 unk_a8;
} Obj;

M2C_UNK func_02075738(M2C_UNK, M2C_UNK);
void func_020914e4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020403f4(Obj *arg0) {
    if (arg0->unk_93 == 0) {
        arg0->unk_94 = -1;
        func_020914e4((s32) arg0 + 0x54, 6, 6);
        arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
        if (arg0->unk_a8 == 0) {
            arg0->unk_93 = (u8) (arg0->unk_93 + 1);
        }
    }
    func_02075738(0, 0x400);
}

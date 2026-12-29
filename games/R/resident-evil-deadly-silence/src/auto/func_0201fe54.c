/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    u8 unk_93[0x105];
    u16 unk_198;
} Obj;

M2C_UNK func_0201fda4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0201fe54(Obj *arg0) {
    func_0201fda4((s32) arg0, 0x258, 0x10);
    if (arg0->unk_198 & 0x10) {
        arg0->unk_92 = 0;
    }
}

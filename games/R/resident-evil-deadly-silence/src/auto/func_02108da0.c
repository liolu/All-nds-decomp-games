/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    s16 unk_0e;
} Obj;

void func_021061d8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02108da0(Obj *arg0) {
    func_021061d8((s32) arg0, 0, 0x50);
    arg0->unk_0c = 0;
    arg0->unk_0e = 0;
}

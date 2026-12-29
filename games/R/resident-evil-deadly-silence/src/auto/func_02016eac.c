/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12];
    s16 unk_12;
} Obj;

void func_02016a94(M2C_UNK);

void func_02016eac(Obj *arg0) {
    func_02016a94((s32) arg0);
    arg0->unk_12 = (s16) (arg0->unk_12 - 0x18);
}

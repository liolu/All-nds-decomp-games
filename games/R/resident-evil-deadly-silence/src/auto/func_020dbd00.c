/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x80];
    s32 unk_8c;
} Obj;

void func_020e302c(M2C_UNK);

void func_020dbd00(Obj *arg0) {
    if (arg0->unk_04 != 3) {
        return;
    }
    func_020e302c(arg0->unk_08);
    arg0->unk_8c = 0;
    arg0->unk_04 = 0;
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x3a];
    s16 unk_42;
    s16 unk_44;
} Obj;

M2C_UNK func_020df358(M2C_UNK);
void func_020e17a4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020e2c04(Obj *arg0) {
    if (func_020df358(arg0->unk_04) == 1) {
        func_020e17a4((s32) arg0, 0, (s32) arg0->unk_42);
        return;
    }
    func_020e17a4((s32) arg0, 0, (s32) arg0->unk_42);
    func_020e17a4((s32) arg0, 1, (s32) arg0->unk_44);
}

#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020dbeec(M2C_UNK);

void func_020df1dc(Obj *arg0) {
    func_020dbeec(arg0->unk_04);
}

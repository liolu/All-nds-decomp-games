#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020dbf20(M2C_UNK);

void func_020df1ec(Obj *arg0) {
    func_020dbf20(arg0->unk_04);
}

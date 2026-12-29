#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x46];
    s16 unk_46;
} Obj;

void func_0200804c(M2C_UNK);

void func_02009a1c(Obj *arg0) {
    func_0200804c((s32) arg0->unk_46);
}

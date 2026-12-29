#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a6];
    u8 unk_2a6;
} Obj;

void func_02090138(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0208d0fc(Obj *arg0) {
    func_02090138((s32) arg0, (s32) arg0->unk_2a6, 6, 7);
}

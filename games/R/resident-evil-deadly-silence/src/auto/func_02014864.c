/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    s8 unk_16;
    u8 unk_17;
    u8 unk_18;
    u8 unk_19;
    u8 unk_1a[0x18];
    s16 unk_32;
} Obj;

void func_020901fc(M2C_UNK, M2C_UNK);
void func_02090234(M2C_UNK, M2C_UNK);
M2C_UNK func_0209052c(M2C_UNK, M2C_UNK);

void func_02014864(Obj *arg0) {
    arg0->unk_17 = (u8) func_0209052c(1, 0x20);
    func_02090234((s32) arg0->unk_17, 2);
    func_020901fc((s32) arg0->unk_17, 1);
    arg0->unk_16 = 0;
    arg0->unk_32 = 0;
    arg0->unk_19 = (u8) (arg0->unk_19 + 1);
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x9a];
    s16 unk_a6;
    s16 unk_a8;
    s16 unk_aa;
} Obj;

void func_020e314c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e3180(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020dbeec(Obj *arg0) {
    func_020e3180(arg0->unk_08, (s32) arg0 + 0xAC, (s32) arg0 + 0xB0);
    func_020e314c(arg0->unk_08, (s32) arg0->unk_a6, (s32) arg0->unk_a8, (s32) arg0->unk_aa);
}

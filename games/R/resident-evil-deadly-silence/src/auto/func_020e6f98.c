/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s8 unk_04;
    u8 unk_05[0x1b];
    s32 unk_20;
    s32 unk_24;
} Obj;

void func_020e702c(M2C_UNK);
void func_020e70f8(M2C_UNK);
void func_020e7194(M2C_UNK);

void func_020e6f98(Obj *arg0) {
    if (arg0->unk_04 == 1) {
        return;
    }
    if (arg0->unk_01 != 2) {
        return;
    }
    if ((s32) arg0->unk_24 <= 0) {
        return;
    }
    if (M2C_FIELD(((s32) arg0 + (arg0->unk_20 << 5)), s32 *, 0x50) == 1) {
        func_020e70f8((s32) arg0);
    }
    if (M2C_FIELD(((s32) arg0 + (arg0->unk_20 << 5)), s32 *, 0x50) == 2) {
        func_020e702c((s32) arg0);
    }
    if (M2C_FIELD(((s32) arg0 + (arg0->unk_20 << 5)), s32 *, 0x50) != 0) {
        return;
    }
    func_020e7194((s32) arg0);
}

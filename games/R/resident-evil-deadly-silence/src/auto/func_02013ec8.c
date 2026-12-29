/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x2];
    s16 unk_0a;
    u8 unk_0c[0x4];
    s16 unk_10;
    u8 unk_12[0x5];
    s8 unk_17;
    u8 unk_18;
    s8 unk_19;
    u8 unk_1a[0x2];
    s16 unk_1c;
} Obj;

void func_02013e28(M2C_UNK);

void func_02013ec8(Obj *arg0) {
    arg0->unk_19 = 1;
    arg0->unk_1c = 0;
    arg0->unk_17 = 0;
    arg0->unk_10 = 0;
    arg0->unk_0a = 0x7FFF;
    arg0->unk_04 = 0;
    func_02013e28((s32) arg0);
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[0x1c2];
    s32 unk_1c8;
} Obj;

void func_020823b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0207db38(Obj *arg0) {
    Unk1 *temp_r1;

    func_020823b4((s32) arg0, 0x14, 0, 0);
    arg0->unk_1c8   = -0x2C0;
    arg0->unk_05    = (u8) (arg0->unk_05 | 8);
    temp_r1         = (Unk1 *) (arg0->unk_00);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}

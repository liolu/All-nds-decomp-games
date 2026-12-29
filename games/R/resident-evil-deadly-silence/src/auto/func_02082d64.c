/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x1c4];
    s32 unk_1c8;
    s32 unk_1cc;
} Obj;

void func_020823b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02083d28(M2C_UNK);

void func_02082d64(Obj *arg0) {
    Unk1 *temp_r1;

    func_020823b4((s32) arg0, 0xB, 0, 0);
    func_02083d28((s32) arg0);
    arg0->unk_1c8   = (s32) M2C_FIELD(arg0->unk_00, s32 *, 0x34);
    arg0->unk_1cc   = 0x10;
    temp_r1         = (Unk1 *) (arg0->unk_00);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}

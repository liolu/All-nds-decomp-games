/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x9];
    u8 unk_0d;
} Obj;

void func_020823b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02082a78(Obj *arg0) {
    Unk1 *temp_r1;

    func_020823b4((s32) arg0, 0x10, 0, 0);
    arg0->unk_0d    = (u8) (arg0->unk_0d | 0x40);
    temp_r1         = (Unk1 *) (arg0->unk_00);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}

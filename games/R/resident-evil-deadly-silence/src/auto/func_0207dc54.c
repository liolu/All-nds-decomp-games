/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[0x1c2];
    s32 unk_1c8;
} Obj;

void func_02082df8(M2C_UNK);

void func_0207dc54(Obj *arg0) {
    M2C_FIELD(arg0->unk_00, s8 *, 0x93)  = 0x14;
    M2C_FIELD(arg0->unk_00, s32 *, 0x34) = -0x2000;
    arg0->unk_1c8                        = 0x80;
    arg0->unk_05                         = (u8) (arg0->unk_05 | 8);
    func_02082df8((s32) arg0);
}

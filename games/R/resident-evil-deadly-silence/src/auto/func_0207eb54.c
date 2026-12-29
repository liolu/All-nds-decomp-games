/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
    u8 unk_08[0x1c0];
    s32 unk_1c8;
    s32 unk_1cc;
} Obj;

void func_02082e2c(M2C_UNK);

void func_0207eb54(Obj *arg0) {
    M2C_FIELD(arg0->unk_00, s8 *, 0x93) = 0x18;
    func_02082e2c((s32) arg0);
    if (((u32) (arg0->unk_07 << 0x1D) >> 0x1F) != 0) {
        arg0->unk_1c8 = 2;
    } else {
        arg0->unk_1c8 = 1;
    }
    arg0->unk_1cc = 1;
}

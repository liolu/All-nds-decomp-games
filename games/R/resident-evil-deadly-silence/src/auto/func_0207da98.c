/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x1c8];
    s32 unk_1cc;
    s32 unk_1d0;
} Obj;

void func_0207dbfc(M2C_UNK);
void func_02084a1c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0207da98(Obj *arg0) {
    func_02084a1c((s32) arg0, (s32) M2C_FIELD(arg0->unk_00, u16 *, 0x44), arg0->unk_1cc + arg0->unk_1d0);
    arg0->unk_1d0 = (s32) (arg0->unk_1d0 - 3);
    func_0207dbfc((s32) arg0);
}

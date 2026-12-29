/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06[0x1c6];
    s32 unk_1cc;
} Obj;

void func_0208302c(M2C_UNK);

void func_020811e0(Obj *arg0) {
    func_0208302c((s32) arg0);
    arg0->unk_05  = (u8) (arg0->unk_05 | 2);
    arg0->unk_1cc = 0;
}

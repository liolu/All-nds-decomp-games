/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c2];
    u8 unk_2c2;
    u8 unk_2c3[0x35];
    s8 unk_2f8;
    s8 unk_2f9;
} Obj;

void func_0208a4e4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0208ad54(Obj *arg0) {
    func_0208a4e4((s32) arg0->unk_2c2, (s32) arg0 + 0x2C4, (s32) arg0 + 0x2FC);
    arg0->unk_2f8 = 1;
    arg0->unk_2f9 = 8;
}

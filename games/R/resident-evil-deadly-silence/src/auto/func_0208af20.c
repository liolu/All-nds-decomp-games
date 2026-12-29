/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c0];
    s8 unk_2c0;
    s8 unk_2c1;
    s8 unk_2c2;
    u8 unk_2c3[0x35];
    s8 unk_2f8;
} Obj;

void func_0208ac80(M2C_UNK);

void func_0208af20(Obj *arg0) {
    func_0208ac80((s32) arg0 + 0x2B8);
    arg0->unk_2c0 = 0;
    arg0->unk_2c1 = 1;
    arg0->unk_2c2 = 0;
    arg0->unk_2f8 = 0;
}

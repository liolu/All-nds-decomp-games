/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xe];
    s16 unk_10;
    s16 unk_12;
} Obj;

void func_02072ef8(M2C_UNK);

void func_02073280(Obj *arg0) {
    func_02072ef8((s32) arg0->unk_12);
    arg0->unk_12 = (s16) (arg0->unk_12 - 1);
    if ((s32) arg0->unk_12 <= 3) {
        arg0->unk_01 = 4;
        arg0->unk_10 = 0;
    }
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    u8 unk_01;
    s8 unk_02;
} Obj;

void func_02017a94(M2C_UNK);
void func_02017bac(M2C_UNK);

void func_02015bac(Obj *arg0) {
    func_02017bac((s32) arg0);
    arg0->unk_02 = 2;
    arg0->unk_00 = 5;
    func_02017a94((s32) arg0);
}

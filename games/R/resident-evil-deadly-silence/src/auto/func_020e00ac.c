/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

void func_020e0270(M2C_UNK);

void func_020e00ac(Obj *arg0) {
    func_020e0270((s32) arg0);
    arg0->unk_01 = 1;
}

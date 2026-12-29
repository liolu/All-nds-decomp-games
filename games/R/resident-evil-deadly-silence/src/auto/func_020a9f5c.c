/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0xf];
    s8 unk_a3;
} Obj;

void func_020a9f08(M2C_UNK);
void func_020ac2a4(M2C_UNK);

void func_020a9f5c(Obj *arg0) {
    arg0->unk_93 = 9;
    arg0->unk_a3 = 0;
    func_020ac2a4(1);
    func_020a9f08((s32) arg0);
}

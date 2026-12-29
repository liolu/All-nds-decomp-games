/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x182];
    s16 unk_182;
} Obj;

void func_01ffd504(M2C_UNK);
void func_020a2fbc(M2C_UNK);

void func_020532a8(Obj *arg0) {
    func_01ffd504((s32) arg0->unk_182);
    func_020a2fbc((s32) arg0);
}

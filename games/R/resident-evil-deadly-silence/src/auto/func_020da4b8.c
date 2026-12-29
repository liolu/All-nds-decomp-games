/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
} Obj;

void func_020da4ec(M2C_UNK);
void func_020da624(M2C_UNK);

void func_020da4b8(Obj *arg0) {
    if (arg0->unk_9c == 1) {
        func_020da4ec((s32) arg0);
        return;
    }
    func_020da624((s32) arg0);
}

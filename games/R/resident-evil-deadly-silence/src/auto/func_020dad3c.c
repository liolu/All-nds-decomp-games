/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
} Obj;

void func_020dad88(M2C_UNK);
void func_020daee4(M2C_UNK);
void func_020db01c(M2C_UNK);

void func_020dad3c(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_9c;
    if (temp_r1 == 2) {
        func_020dad88((s32) arg0);
        return;
    }
    if (temp_r1 == 1) {
        func_020daee4((s32) arg0);
        return;
    }
    func_020db01c((s32) arg0);
}

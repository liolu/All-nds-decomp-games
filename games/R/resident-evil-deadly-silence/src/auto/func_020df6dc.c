/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020db88c(M2C_UNK);
M2C_UNK func_020dbde8(M2C_UNK);
void func_020df76c(M2C_UNK);
void func_020df7dc(M2C_UNK);
void func_020df9a4(M2C_UNK);

void func_020df6dc(Obj *arg0) {
    s16 temp_r0;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg0->unk_04);
    if (func_020dbde8((s32) temp_r4) == 0) {
        func_020df9a4((s32) arg0);
    }
    func_020db88c((s32) temp_r4);
    if (func_020dbde8((s32) temp_r4) == 3) {
        func_020df7dc((s32) arg0);
    }
    temp_r0 = temp_r4->unk_98;
    if ((temp_r0 != 0xA) && (temp_r0 != 0x14) && (temp_r0 != 0xB) && (temp_r0 != 0xC) && (temp_r0 != 0xF)) {
        return;
    }
    func_020df76c((s32) arg0);
}

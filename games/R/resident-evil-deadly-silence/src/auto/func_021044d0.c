/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

void func_02103a8c(M2C_UNK);
M2C_UNK func_02104460(M2C_UNK);

void func_021044d0(Obj *arg0) {
    Unk1 *temp_r0;

    if (arg0->unk_7c == 0) {
        return;
    }
    do {
        temp_r0         = (Unk1 *) ((void *) func_02104460((s32) arg0));
        temp_r0->unk_08 = 0;
        temp_r0->unk_04 = 0;
        func_02103a8c((s32) temp_r0);
    } while (arg0->unk_7c != 0);
}

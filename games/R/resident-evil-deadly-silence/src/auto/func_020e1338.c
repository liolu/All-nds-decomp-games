/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x90];
    s8 unk_98;
} Obj;

void func_020df3ac(M2C_UNK, M2C_UNK);

void func_020e1338(Obj *arg0, s32 arg1) {
    s32 temp_r0;

    arg0->unk_98 = (s8) arg1;
    temp_r0      = arg0->unk_04;
    if (temp_r0 == 0) {
        return;
    }
    func_020df3ac(temp_r0, arg1);
}

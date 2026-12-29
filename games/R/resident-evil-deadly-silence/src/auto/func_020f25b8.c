/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc224];
    s32 unk_c224;
} Obj;

void func_02110374(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020f25b8(Obj *arg0) {
    func_02110374((s32) arg0 + 4, arg0->unk_c224, 0x200);
    arg0->unk_c224 = (s32) (arg0->unk_c224 + 0x200);
}

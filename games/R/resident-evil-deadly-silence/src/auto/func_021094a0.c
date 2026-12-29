/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

M2C_UNK func_02108dc8(M2C_UNK, M2C_UNK);

s32 func_021094a0(Obj *arg0) {
    if (func_02108dc8((s32) arg0, 8) == 0) {
        return 0;
    }
    arg0->unk_08 = 0;
    arg0->unk_10 = 0xE;
    arg0->unk_0c = (s32) (arg0->unk_0c & ~0x30);
    return 1;
}

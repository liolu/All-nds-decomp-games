/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Obj;

M2C_UNK func_01ff9fd8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_0201df30(s32 arg0, s32 arg1) {
    return (s32) (s16) func_01ff9fd8(((Obj *) data_027e000c)->unk_30, ((Obj *) data_027e000c)->unk_38, arg0, arg1);
}

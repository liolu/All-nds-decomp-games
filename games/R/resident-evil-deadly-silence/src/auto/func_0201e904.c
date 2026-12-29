/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Obj;

M2C_UNK func_0201df30(M2C_UNK, M2C_UNK);
M2C_UNK func_0201eb38(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_0201e904(Unk1 *arg0, s32 arg1) {
    return func_0201eb38(
        (s32) arg0,
        (s32) (s16) (func_0201df30(((Obj *) &data_02143cc0)->unk_f74, ((Obj *) &data_02143cc0)->unk_f7c) - arg0->unk_44),
        arg1);
}

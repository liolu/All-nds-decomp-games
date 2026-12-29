/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_020f49c8(M2C_UNK, M2C_UNK);

s32 func_020f4978(void) {
    if (!(((Obj *) &data_021543a4)->unk_fc & 0x10)) {
        func_020f49c8((s32) &data_021543ac, (s32) &data_02154564);
        ((Obj *) &data_021543a4)->unk_fc = (s32) (((Obj *) &data_021543a4)->unk_fc | 0x10);
    }
    return (s32) &data_02154564;
}

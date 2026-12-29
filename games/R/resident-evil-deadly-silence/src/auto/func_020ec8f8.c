/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void **unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x14];
    s32 unk_24;
} Obj;

s32 func_020ec8f8(Obj *arg0) {
    void **temp_r0;

    temp_r0 = arg0->unk_04;
    if ((M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK), 0x24)(temp_r0, 1) == 0) && (arg0->unk_0c == 0) &&
        (arg0->unk_24 == 0)) {
        return 1;
    }
    return 0;
}

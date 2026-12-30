#include "m2c.h"

M2C_UNK RemoveCommandByPlayer(M2C_UNK *, void *);
M2C_UNK SndArcStrm_FreeChannel();
M2C_UNK FreePlayer(void *);
extern s32 data_02037708;
extern M2C_UNK data_02037fa0;

void SndArcStrm_ShutdownPlayer(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    SndArcStrm_FreeChannel(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x164)(arg0);
    RemoveCommandByPlayer(&data_02037fa0, arg0);
    if (data_02037708 != 0) {
        RemoveCommandByPlayer(data_02037708 + 0x4E0, arg0);
    }
    FreePlayer(arg0);
}

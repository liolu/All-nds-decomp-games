#include "m2c.h"

M2C_UNK NNSi_SndFaderInit(void *);

M2C_UNK NNSi_SndFaderSet(void *, M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndInsertListObject();

void *NNS_FndGetNextListObject();

extern M2C_UNK sPrioList;

M2C_UNK SND_StopSeq(u8);

M2C_UNK SND_SetPlayerVolume(u8, s32);

M2C_UNK ShutdownPlayer(void *);

void InsertPlayerList(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = NNS_FndGetNextListObject(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg1, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = NNS_FndGetNextListObject(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    NNS_FndInsertListObject(arg0, var_r1, arg1);
    M2C_FIELD(arg1, s32 *, 4) = arg0;
}

#include "m2c.h"

M2C_UNK func_0204af24(void *);

M2C_UNK func_0204af3c(void *, M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndInsertListObject();

void *NNS_FndGetNextListObject();

extern M2C_UNK sPrioList;

M2C_UNK SND_StopSeq(u8);

M2C_UNK SND_SetPlayerVolume(u8, s32);

M2C_UNK ShutdownPlayer(void *);

void func_02047530(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)  = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x40)  = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x41)  = 0x7F;
    func_0204af24(arg0 + 0x1C);
    func_0204af3c(arg0 + 0x1C, 0x7F00, 1);
}

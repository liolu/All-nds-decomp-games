#include "m2c.h"

extern M2C_UNK sDataBaseVtable2;
extern M2C_UNK sDataBaseVtable;
extern M2C_UNK sScoreVtable;
extern M2C_UNK sScoreVtable2;

void WifiSetupScore_Ctor(void *score) {
    M2C_FIELD(score, s32 **, 0)   = &sDataBaseVtable;
    M2C_FIELD(score, s32 **, 4)   = &sDataBaseVtable2;
    M2C_FIELD(score, s32 **, 0)   = &sScoreVtable;
    M2C_FIELD(score, s32 **, 4)   = &sScoreVtable2;
    M2C_FIELD(score, s16 *, 8)    = 0;
    M2C_FIELD(score, s16 *, 0xA)  = 0;
    M2C_FIELD(score, s32 *, 0xC)  = 0;
    M2C_FIELD(score, s32 *, 0x10) = 0;
    M2C_FIELD(score, s16 *, 0x14) = 0;
    M2C_FIELD(score, s16 *, 0x16) = 0;
}

#include "m2c.h"

M2C_UNK NNS_FndInitList(M2C_UNK *, M2C_UNK);
extern s32 data_02037098;
extern M2C_UNK sStrmList;
extern M2C_UNK EndSleep;
extern M2C_UNK SndStrm_BeginSleep;

void NNS_SndStrmInit(void *arg0) {
    if (data_02037098 == 0) {
        NNS_FndInitList(&sStrmList, 0);
        data_02037098 = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)        = &SndStrm_BeginSleep;
    M2C_FIELD(arg0, void **, 0xC)         = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14)     = &EndSleep;
    M2C_FIELD(arg0, void **, 0x18)        = arg0;
    M2C_FIELD(arg0, volatile s32 *, 0x44) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x48) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x24) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, volatile s32 *, 0x24) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x24) & ~2);
}

#include "engine.h"

#include "m2c.h"

extern M2C_UNK data_021ae9ac;

s32 NNS_FndGetNextListObject(void *, s32);

extern M2C_UNK sPrioList;

void NNS_SndHandleReleaseSeq(s32 **arg0) {
    s32 *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 != NULL) {
        *temp_r2 = 0;
        *arg0    = NULL;
    }
}

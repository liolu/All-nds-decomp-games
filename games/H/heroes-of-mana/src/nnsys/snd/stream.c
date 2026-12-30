#include "m2c.h"

s32 NNS_SndFreeAlarm(s32);

s32 NNS_FndRemoveListObject(s32 *, void *);

extern s32 sStrmList;

void ShutdownStrm(void *stream) {
    NNS_SndFreeAlarm(M2C_FIELD(stream, s32 *, 0x40));
    NNS_FndRemoveListObject(&sStrmList, stream);
    M2C_FIELD(stream, s32 *, 0x24) &= ~1;
}

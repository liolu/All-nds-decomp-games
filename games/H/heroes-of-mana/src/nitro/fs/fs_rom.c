#include "m2c.h"

s32 FS_NotifyArchiveAsyncEnd(s32, s32);

s32 CARD_IsPulledOut();

void FSi_OnRomReadDone(s32 data) {
    s32 result;

    if (CARD_IsPulledOut() != 0) {
        result = 5;
    } else {
        result = 0;
    }
    FS_NotifyArchiveAsyncEnd(data, result);
}

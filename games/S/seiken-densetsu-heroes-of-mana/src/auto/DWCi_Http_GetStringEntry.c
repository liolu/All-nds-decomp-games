#include "m2c.h"

s32 strlen();
s32 strcpy(s32, s32);
s32 DWCi_Http_GetEntry();

s32 DWCi_Http_GetStringEntry(void *http, void *label, s32 buffer, s32 bufferSize) {
    s32 entry;

    entry = DWCi_Http_GetEntry();
    if (entry == 0) {
        return 0;
    }
    if (strlen() >= bufferSize) {
        return 0;
    }
    strcpy(buffer, entry);
    return 1;
}

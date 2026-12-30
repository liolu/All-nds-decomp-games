#include "m2c.h"

void OS_GetOwnerInfo(void *);

u8 WifiSetup_GetOwnerLanguage(void) {
    u8 buf[0x50];

    OS_GetOwnerInfo(buf);
    return buf[1];
}

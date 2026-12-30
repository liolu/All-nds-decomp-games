#include "m2c.h"

s32 WifiSetupStream_ReadU32(void *arg0) {
    s32 *p                        = *(s32 **) ((u8 *) arg0 + 0xC);
    s32 v                         = *p++;
    *(s32 **) ((u8 *) arg0 + 0xC) = p;
    return v;
}

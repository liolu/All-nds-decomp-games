#include "m2c.h"

s32 strlen(s32);
s32 gpiSendOrBufferStringLen(s32, s32, s32, s32);

void gpiSendOrBufferString(s32 connection, s32 peer, s32 string) {
    gpiSendOrBufferStringLen(connection, peer, string, strlen(string));
}

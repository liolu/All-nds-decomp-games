#include "m2c.h"

s32 strlen(s32);
s32 gpiAppendStringToBufferLen(s32, s32, s32, s32);

void gpiAppendStringToBuffer(s32 connection, s32 buffer, s32 string) {
    gpiAppendStringToBufferLen(connection, buffer, string, strlen(string));
}

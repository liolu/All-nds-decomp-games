#include "m2c.h"

s32 memcpy(s32);

void BufferAddData(s32 *buffer, void *data, s32 dataLen, s32 *len) {
    memcpy(*buffer);
    *len += dataLen;
    *buffer += dataLen;
}

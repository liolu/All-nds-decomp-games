#include "m2c.h"

s32 WifiSetupStream_ReadU32(void *stream) {
    s32 *cursor                     = *(s32 **) ((u8 *) stream + 0xC);
    s32 value                       = *cursor++;
    *(s32 **) ((u8 *) stream + 0xC) = cursor;
    return value;
}

#include "m2c.h"

s16 WifiSetupStream_ReadU16(void *stream) {
    s16 *cursor                     = *(s16 **) ((u8 *) stream + 0xC);
    s16 value                       = *cursor++;
    *(s16 **) ((u8 *) stream + 0xC) = cursor;
    return value;
}

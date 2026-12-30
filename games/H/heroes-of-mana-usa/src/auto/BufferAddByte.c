#include "m2c.h"

void BufferAddByte(s8 **buffer, s8 value, s32 *len) {
    **buffer = value;
    *len += 1;
    *buffer += 1;
}

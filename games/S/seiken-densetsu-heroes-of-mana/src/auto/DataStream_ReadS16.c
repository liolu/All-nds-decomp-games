#include "m2c.h"

s16 DataStream_ReadS16(void *self) {
    s16 *p                        = *(s16 **) ((u8 *) self + 0xC);
    s16 v                         = *p++;
    *(s16 **) ((u8 *) self + 0xC) = p;
    return v;
}

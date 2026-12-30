#include "m2c.h"

s32 StringHash(s32);

void RefStringHash(s32 *elem) {
    StringHash(*elem);
}

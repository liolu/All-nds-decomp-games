#include "m2c.h"

void Result_MakeTextKeyShort(s32 *key, s32 group) {
    key[0] = 4;
    key[1] = 1;
    key[2] = group;
}

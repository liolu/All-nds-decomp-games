#include "m2c.h"

void SaveSelect_MakeTextKey(s32 *key, s32 group) {
    key[0] = 8;
    key[1] = 0;
    key[2] = 1;
    key[3] = group;
}

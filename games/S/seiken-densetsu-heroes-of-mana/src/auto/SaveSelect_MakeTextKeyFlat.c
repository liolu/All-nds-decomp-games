#include "m2c.h"

void SaveSelect_MakeTextKeyFlat(s32 *key, s32 group) {
    key[0] = 8;
    key[1] = 0;
    key[2] = 0;
    key[3] = group;
}

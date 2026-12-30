#include "m2c.h"

void Wifi_MakeTextKeyShort(s32 *key, s32 groupNo) {
    key[0] = 4;
    key[1] = 1;
    key[2] = groupNo;
}

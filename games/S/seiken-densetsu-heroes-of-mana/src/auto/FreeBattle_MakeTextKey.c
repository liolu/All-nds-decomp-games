#include "m2c.h"

void FreeBattle_MakeTextKey(s32 *key, s32 groupNo) {
    key[0] = 8;
    key[1] = 0;
    key[2] = 1;
    key[3] = groupNo;
}

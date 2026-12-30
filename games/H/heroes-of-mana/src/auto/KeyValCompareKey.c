#include "m2c.h"

s32 MSL_StricmpThunk(s32, s32);

void KeyValCompareKey(s32 *entry1, s32 *entry2) {
    MSL_StricmpThunk(*entry1, *entry2);
}

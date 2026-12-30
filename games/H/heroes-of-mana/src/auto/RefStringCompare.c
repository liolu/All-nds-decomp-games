#include "m2c.h"

s32 MSL_StricmpThunk(s32, s32);

void RefStringCompare(s32 *str1, s32 *str2) {
    MSL_StricmpThunk(*str1, *str2);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _s32_div_f(s32, s32);
s32 mybsearch(s32, s32, s32, s32, s32, s32 *);
s32 mylsearch(s32, s32, s32, s32, s32);
s32 ArrayNth(void *, s32);

s32 ArraySearch(void *array, s32 key, s32 compare, s32 fromIndex, s32 isSorted) {
    s32 found;
    s32 count;
    s32 match;

    found = 1;
    if ((array == NULL) || (count = M2C_FIELD(array, s32 *, 0), (count == 0))) {
        return -1;
    }
    if (isSorted != 0) {
        match = mybsearch(key, ArrayNth(array, fromIndex), count - fromIndex, M2C_FIELD(array, s32 *, 8), compare, &found);
    } else {
        match = mylsearch(key, ArrayNth(array, fromIndex), count - fromIndex, M2C_FIELD(array, s32 *, 8), compare);
    }
    if ((match != 0) && (found != 0)) {
        return _s32_div_f(match - M2C_FIELD(array, s32 *, 0x14), M2C_FIELD(array, s32 *, 8));
    }
    return -1;
}

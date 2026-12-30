/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 ArrayDeleteAt(s32, s32);
s32 ArrayLength();

void ArrayClear(s32 array) {
    s32 i;

    i = ArrayLength() - 1;
    if (i < 0) {
        return;
    }
    do {
        ArrayDeleteAt(array, i);
        i -= 1;
    } while (i >= 0);
}

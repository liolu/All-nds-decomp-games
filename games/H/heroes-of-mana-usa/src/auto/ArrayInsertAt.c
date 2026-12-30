/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 memmove(s32, s32, s32);
s32 ArrayNth(void *, s32);
s32 SetElement(void *, s32, s32);
s32 ArrayGrow(void *);
extern M2C_UNK data_ov123_020d9af8;
extern M2C_UNK data_ov123_020d9b30;

void ArrayInsertAt(void *array, s32 elem, s32 index) {
    s32 nextElem;
    s32 lastIndex;

    if ((index < 0) || (index > (s32) M2C_FIELD(array, s32 *, 0))) {
        __msl_assertion_failed(&data_ov123_020d9b30, &data_ov123_020d9af8, 0, 0xA7);
    }
    if (M2C_FIELD(array, s32 *, 0) == M2C_FIELD(array, s32 *, 4)) {
        ArrayGrow(array);
    }
    M2C_FIELD(array, s32 *, 0) += 1;
    lastIndex = M2C_FIELD(array, s32 *, 0) - 1;
    if (index < lastIndex) {
        nextElem = ArrayNth(array, index + 1);
        memmove(nextElem, ArrayNth(array, index), M2C_FIELD(array, s32 *, 8) * (lastIndex - index));
    }
    SetElement(array, elem, index);
}

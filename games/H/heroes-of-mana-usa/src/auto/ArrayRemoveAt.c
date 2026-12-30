/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 memmove(s32, s32, s32);
s32 ArrayNth(void *, s32);
extern M2C_UNK data_ov123_020d9af8;
extern M2C_UNK data_ov123_020d9b04;

void ArrayRemoveAt(void *array, s32 index) {
    s32 elem;
    s32 lastIndex;

    if ((index < 0) || (index >= M2C_FIELD(array, s32 *, 0))) {
        __msl_assertion_failed(&data_ov123_020d9b04, &data_ov123_020d9af8, 0, 0xC0);
    }
    lastIndex = M2C_FIELD(array, s32 *, 0) - 1;
    if (index < lastIndex) {
        elem = ArrayNth(array, index);
        memmove(elem, ArrayNth(array, index + 1), M2C_FIELD(array, s32 *, 8) * (lastIndex - index));
    }
    M2C_FIELD(array, s32 *, 0) -= 1;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 ArrayInsertAt(s32 *, s32, s32);
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53f0;

void ArrayAppend(s32 *array, s32 elem) {
    if (array == NULL) {
        __msl_assertion_failed(&data_ov123_020d53f0, &data_ov123_020d5398, 0, 0xA0);
    }
    if (array == NULL) {
        return;
    }
    ArrayInsertAt(array, elem, *array);
}

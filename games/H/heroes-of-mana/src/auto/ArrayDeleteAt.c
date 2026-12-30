/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 ArrayRemoveAt(s32 *, s32);
s32 FreeElement(s32 *, s32);
extern M2C_UNK data_ov123_020d9b18;
extern M2C_UNK data_ov123_020d9b24;

void ArrayDeleteAt(s32 *array, s32 index) {
    if ((index < 0) || (index >= *array)) {
        __msl_assertion_failed(&data_ov123_020d9b24, &data_ov123_020d9b18, 0, 0xCA);
    }
    FreeElement(array, index);
    ArrayRemoveAt(array, index);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 ArrayNth(s32 *, s32);
extern M2C_UNK data_ov123_020d9b14;
extern M2C_UNK data_ov123_020d9b18;

void ArrayMapBackwards(s32 *array, s32 (*callback)(s32, s32), s32 clientData) {
    s32 i;

    if (callback == NULL) {
        __msl_assertion_failed(&data_ov123_020d9b14, &data_ov123_020d9b18, 0, 0x104);
    }
    i = *array - 1;
    if (i < 0) {
        return;
    }
    do {
        callback(ArrayNth(array, i), clientData);
        i -= 1;
    } while (i >= 0);
}

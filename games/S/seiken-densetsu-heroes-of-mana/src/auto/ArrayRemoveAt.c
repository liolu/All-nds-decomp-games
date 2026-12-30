/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memmove(s32, s32, s32);               /* extern */
s32 ArrayNth(void *, s32);               /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53a4;

void ArrayRemoveAt(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;

    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0))) {
        __msl_assertion_failed(&data_ov123_020d53a4, &data_ov123_020d5398, 0, 0xC0);
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0) - 1;
    if (arg1 < temp_r6) {
        temp_r5 = ArrayNth(arg0, arg1);
        memmove(temp_r5, ArrayNth(arg0, arg1 + 1), M2C_FIELD(arg0, s32 *, 8) * (temp_r6 - arg1));
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - 1);
}

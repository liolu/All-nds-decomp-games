/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memmove(s32, s32, s32);               /* extern */
s32 ArrayNth(void *, s32);               /* extern */
M2C_UNK SetElement(void *, M2C_UNK, s32);  /* extern */
M2C_UNK ArrayGrow(void *);                /* extern */
extern M2C_UNK data_ov123_020d9b18;
extern M2C_UNK data_ov123_020d9b50;

void ArrayInsertAt(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r7;
    s32 temp_r8;

    if ((arg2 < 0) || (arg2 > (s32) M2C_FIELD(arg0, s32 *, 0))) {
        __msl_assertion_failed(&data_ov123_020d9b50, &data_ov123_020d9b18, 0, 0xA7);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {
        ArrayGrow(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    temp_r8                   = M2C_FIELD(arg0, s32 *, 0) - 1;
    if (arg2 < temp_r8) {
        temp_r7 = ArrayNth(arg0, arg2 + 1);
        memmove(temp_r7, ArrayNth(arg0, arg2), M2C_FIELD(arg0, s32 *, 8) * (temp_r8 - arg2));
    }
    SetElement(arg0, arg1, arg2);
}

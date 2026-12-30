#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK SetElement(s32 *, M2C_UNK, s32);   /* extern */
M2C_UNK FreeElement(s32 *, s32);            /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53a4;

void ArrayReplaceAt(s32 *arg0, M2C_UNK arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= (s32) *arg0)) {
        __msl_assertion_failed(&data_ov123_020d53a4, &data_ov123_020d5398, 0, 0xD3);
    }
    FreeElement(arg0, arg2);
    SetElement(arg0, arg1, arg2);
}

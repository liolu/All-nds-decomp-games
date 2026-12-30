/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK ArrayRemoveAt(s32 *, s32);            /* extern */
M2C_UNK FreeElement(s32 *, s32);            /* extern */
extern M2C_UNK data_ov123_020d9af8;
extern M2C_UNK data_ov123_020d9b04;

void ArrayDeleteAt(s32 *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) *arg0)) {
        __msl_assertion_failed(&data_ov123_020d9b04, &data_ov123_020d9af8, 0, 0xCA);
    }
    FreeElement(arg0, arg1);
    ArrayRemoveAt(arg0, arg1);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK ArrayInsertAt(s32 *, M2C_UNK, s32);   /* extern */
extern M2C_UNK data_ov123_020d9af8;
extern M2C_UNK data_ov123_020d9b50;

void ArrayAppend(s32 *arg0, M2C_UNK arg1) {
    if (arg0 == NULL) {
        __msl_assertion_failed(&data_ov123_020d9b50, &data_ov123_020d9af8, 0, 0xA0);
    }
    if (arg0 == NULL) {
        return;
    }
    ArrayInsertAt(arg0, arg1, *arg0);
}

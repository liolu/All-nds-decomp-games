/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memcpy(s32, s32, s32);               /* extern */
s32 strlen(s32);                             /* extern */
extern M2C_UNK data_ov123_020db43c;
extern M2C_UNK data_ov123_020db46c;

void gti2BufferWriteData(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if (arg1 == 0) {
        return;
    }
    if (var_r4 == 0) {
        return;
    }
    if (var_r4 == -1) {
        var_r4 = strlen(arg1);
    }
    if ((s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4) > (s32) M2C_FIELD(arg0, s32 *, 4)) {
        __msl_assertion_failed(&data_ov123_020db46c, &data_ov123_020db43c, 0, 0x40);
    }
    memcpy(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8), arg1, var_r4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *DWCi_GsMalloc(s32);                     /* extern */
extern M2C_UNK data_ov123_020d9b18;
extern M2C_UNK data_ov123_020d9b70;
extern M2C_UNK data_ov123_020d9b78;
extern M2C_UNK data_ov123_020d9b84;

void *ArrayNew(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r6;
    void *temp_r0;

    var_r6  = arg1;
    temp_r0 = DWCi_GsMalloc(0x18);
    if (temp_r0 == NULL) {
        __msl_assertion_failed(&data_ov123_020d9b70, &data_ov123_020d9b18, 0, 0x52);
    }
    if (arg0 == 0) {
        __msl_assertion_failed(&data_ov123_020d9b78, &data_ov123_020d9b18, 0, 0x53);
    }
    if (var_r6 == 0) {
        var_r6 = 8;
    }
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)    = var_r6;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = var_r6;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
    temp_r1                         = M2C_FIELD(temp_r0, s32 *, 4);
    if (temp_r1 != 0) {
        M2C_FIELD(temp_r0, void **, 0x14) = DWCi_GsMalloc(temp_r1 * M2C_FIELD(temp_r0, s32 *, 8));
        if (M2C_FIELD(temp_r0, void **, 0x14) == NULL) {
            __msl_assertion_failed(&data_ov123_020d9b84, &data_ov123_020d9b18, 0, 0x5E);
        }
    } else {
        M2C_FIELD(temp_r0, void **, 0x14) = NULL;
    }
    return temp_r0;
}

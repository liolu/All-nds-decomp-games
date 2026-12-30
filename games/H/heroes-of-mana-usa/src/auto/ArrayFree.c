/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK FreeElement(void *, s32);           /* extern */
M2C_UNK DWCi_GsFree(void *);                /* extern */
extern M2C_UNK data_ov123_020d9af8;
extern M2C_UNK data_ov123_020d9b50;

void ArrayFree(void *arg0) {
    s32 var_r4;

    if (arg0 == NULL) {
        __msl_assertion_failed(&data_ov123_020d9b50, &data_ov123_020d9af8, 0, 0x69);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            FreeElement(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    DWCi_GsFree(M2C_FIELD(arg0, void **, 0x14));
    DWCi_GsFree(arg0);
}

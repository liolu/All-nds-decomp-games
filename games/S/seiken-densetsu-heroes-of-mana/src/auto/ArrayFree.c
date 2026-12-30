/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 FreeElement(void *, s32);
s32 DWCi_GsFree(void *);
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53f0;

void ArrayFree(void *array) {
    s32 i;

    if (array == NULL) {
        __msl_assertion_failed(&data_ov123_020d53f0, &data_ov123_020d5398, 0, 0x69);
    }
    i = 0;
    if ((s32) M2C_FIELD(array, s32 *, 0) > 0) {
        do {
            FreeElement(array, i);
            i += 1;
        } while (i < (s32) M2C_FIELD(array, s32 *, 0));
    }
    DWCi_GsFree(M2C_FIELD(array, void **, 0x14));
    DWCi_GsFree(array);
}

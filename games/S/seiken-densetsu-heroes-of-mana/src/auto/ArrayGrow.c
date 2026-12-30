/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 DWCi_GsRealloc(s32, s32);                  /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d5404;

void ArrayGrow(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x14) =
        DWCi_GsRealloc(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg0, s32 *, 8));
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        return;
    }
    __msl_assertion_failed(&data_ov123_020d5404, &data_ov123_020d5398, 0, 0x41);
}

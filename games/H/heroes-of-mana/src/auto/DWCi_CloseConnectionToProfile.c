/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gt2CloseConnectionHard(s32);                   /* extern */
s32 *DWCi_GetGT2ConnectionByProfileID(s32, s32);                 /* extern */
void *DWCi_GetMatchWork();                        /* extern */
M2C_UNK DWCi_DeleteHostByProfileID(s32, s32);              /* extern */

s32 DWCi_CloseConnectionToProfile(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) = arg0;
    temp_r0 = DWCi_GetGT2ConnectionByProfileID(arg0, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 2;
        gt2CloseConnectionHard(*temp_r0);
        M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 0;
        return 1;
    }
    DWCi_DeleteHostByProfileID(arg0, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1);
    return 0;
}

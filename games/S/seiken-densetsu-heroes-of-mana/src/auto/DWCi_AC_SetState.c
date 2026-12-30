/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 DWCi_AC_GetApTypeFromIndex(u8);                         /* extern */
void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */

void DWCi_AC_SetState(u8 arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r5                     = DWCi_AC_GetWork(1);
    temp_r4                     = DWCi_AC_GetWork(0x10);
    M2C_FIELD(temp_r5, u8 *, 9) = arg0;
    if ((u32) arg0 >= 0x10U) {
        return;
    }
    if ((u32) arg0 <= (u32) M2C_FIELD(temp_r5, u8 *, 0x16)) {
        return;
    }
    M2C_FIELD(temp_r5, u8 *, 0x16) = arg0;
    if ((u32) arg0 <= 7U) {
        return;
    }
    M2C_FIELD(temp_r5, s8 *, 0x15) = DWCi_AC_GetApTypeFromIndex(M2C_FIELD(temp_r4, u8 *, 0xD0D));
    M2C_FIELD(temp_r5, u8 *, 0x14) = (u8) M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), u8 *, 0x444);
}

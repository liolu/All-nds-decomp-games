/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 DWCi_AC_GetApTypeFromIndex(u8);
void *DWCi_AC_GetWork(s32);

void DWCi_AC_SetState(u8 state) {
    void *searchWork;
    void *work;

    work                     = DWCi_AC_GetWork(1);
    searchWork               = DWCi_AC_GetWork(0x10);
    M2C_FIELD(work, u8 *, 9) = state;
    if ((u32) state >= 0x10U) {
        return;
    }
    if ((u32) state <= M2C_FIELD(work, u8 *, 0x16)) {
        return;
    }
    M2C_FIELD(work, u8 *, 0x16) = state;
    if ((u32) state <= 7U) {
        return;
    }
    M2C_FIELD(work, s8 *, 0x15) = DWCi_AC_GetApTypeFromIndex(M2C_FIELD(searchWork, u8 *, 0xD0D));
    M2C_FIELD(work, u8 *, 0x14) = (u8) M2C_FIELD((searchWork + (M2C_FIELD(searchWork, u8 *, 0xD13) * 4)), u8 *, 0x444);
}

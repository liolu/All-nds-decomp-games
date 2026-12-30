/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_AC_GetWork(s32);

void DWCi_AC_Free(s32 flag, s32 ptr, s32 size) {
    u8 allocFlags;
    void *work;

    work       = DWCi_AC_GetWork(1);
    allocFlags = M2C_FIELD(work, u8 *, 8);
    if (!(allocFlags & flag)) {
        return;
    }
    M2C_FIELD(work, u8 *, 8) = (u8) (allocFlags & ~flag);
    M2C_FIELD(work, s32(**)(s32, s32, s32), 4)(flag, ptr, size);
}

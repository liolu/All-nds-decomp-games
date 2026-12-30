/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GsMalloc(s32);

s32 gti2AllocateBuffer(void *buffer, s32 size) {
    M2C_FIELD(buffer, s32 *, 0) = DWCi_GsMalloc(size);
    if (M2C_FIELD(buffer, s32 *, 0) == 0) {
        return 0;
    }
    M2C_FIELD(buffer, s32 *, 4) = size;
    return 1;
}

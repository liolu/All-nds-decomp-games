/* compiler: 1.2/sp3 */
#include "m2c.h"

void closesocket(s32);
void FreeKeyList(void *);
void FreePopularValues(void *);
void DWCi_GsFree(s32);

void SBServerListDisconnect(void *slist) {
    s32 zero = 0;
    s32 f;

    if (M2C_FIELD(slist, s32 *, 0x7C) != 0) {
        DWCi_GsFree(M2C_FIELD(slist, s32 *, 0x7C));
    }
    M2C_FIELD(slist, s32 *, 0x7C) = zero;
    M2C_FIELD(slist, s32 *, 0x80) = zero;
    f                             = M2C_FIELD(slist, s32 *, 0x4B0);
    if (f != -1) {
        closesocket(f);
    }
    M2C_FIELD(slist, s32 *, 0x4B0) = -1;
    M2C_FIELD(slist, s32 *, 0)     = 1;
    FreeKeyList(slist);
    M2C_FIELD(slist, s32 *, 0x484) = -1;
    FreePopularValues(slist);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

void closesocket(s32);                      /* extern */
void FreeKeyList(void *);                   /* extern */
void FreePopularValues(void *);                   /* extern */
void DWCi_GsFree(s32);                      /* extern */

void SBServerListDisconnect(void *arg0) {
    s32 zero = 0;
    s32 f;

    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        DWCi_GsFree(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = zero;
    M2C_FIELD(arg0, s32 *, 0x80) = zero;
    f                            = M2C_FIELD(arg0, s32 *, 0x4B0);
    if (f != -1) {
        closesocket(f);
    }
    M2C_FIELD(arg0, s32 *, 0x4B0) = -1;
    M2C_FIELD(arg0, s32 *, 0)     = 1;
    FreeKeyList(arg0);
    M2C_FIELD(arg0, s32 *, 0x484) = -1;
    FreePopularValues(arg0);
}

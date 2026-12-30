/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GetGT2ConnectionByIdx();
s32 DWCi_GetConnectionIndex();
s32 DWCi_GetGT2Connection(u8);
extern s32 stpDwcCnt;

s32 DWCi_GetGT2ConnectionByProfileID(s32 profileId, s32 count) {
    u8 i;

    i = 0;
    if (count > 0) {
    loop_2:
        if (profileId != M2C_FIELD((stpDwcCnt + (i * 4)), s32 *, 0x448)) {
            i += 1;
            if ((s32) i < count) {
                goto loop_2;
            }
        }
    }
    if ((s32) i >= count) {
        return 0;
    }
    DWCi_GetGT2Connection(M2C_FIELD((stpDwcCnt + i), u8 *, 0x624));
    DWCi_GetConnectionIndex();
    return DWCi_GetGT2ConnectionByIdx();
}

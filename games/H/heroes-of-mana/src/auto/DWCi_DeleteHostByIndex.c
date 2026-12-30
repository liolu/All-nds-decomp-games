/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();
s32 DWCi_SetNumValidConnection();

s32 DWCi_DeleteHostByIndex(s32 index, s32 count) {
    s32 i;
    void *work;
    void *work5;
    void *work7;
    void *work3;
    void *work4;
    s32 last;
    s32 moveCount;
    s32 srcIndex;
    void *work6;
    void *work2;
    s32 profileId;
    s32 dstIndex;

    if (DWCi_GetMatchWork() == NULL) {
        return 0;
    }
    profileId = M2C_FIELD((DWCi_GetMatchWork() + (index * 4)), s32 *, 0xF4);
    work7     = DWCi_GetMatchWork();
    M2C_FIELD(work7, s32 *, 0x2F0) &= ~(1 << M2C_FIELD((DWCi_GetMatchWork() + index), u8 *, 0x2D0));
    DWCi_SetNumValidConnection();
    if (index < (s32) (count - 1)) {
        moveCount = (count - index) - 1;
        i         = 0;
        if (moveCount > 0) {
            do {
                dstIndex = index + i;
                srcIndex = dstIndex + 1;
                work     = DWCi_GetMatchWork();
                M2C_FIELD((work + (dstIndex * 4)), s32 *, 0x24) =
                    M2C_FIELD((DWCi_GetMatchWork() + (srcIndex * 4)), s32 *, 0x24);
                work2 = DWCi_GetMatchWork();
                M2C_FIELD((work2 + (dstIndex * 2)), u16 *, 0xA4) =
                    (u16) M2C_FIELD((DWCi_GetMatchWork() + (srcIndex * 2)), u16 *, 0xA4);
                work3 = DWCi_GetMatchWork();
                M2C_FIELD((work3 + (dstIndex * 4)), s32 *, 0xF4) =
                    M2C_FIELD((DWCi_GetMatchWork() + (srcIndex * 4)), s32 *, 0xF4);
                work4 = DWCi_GetMatchWork();
                M2C_FIELD((work4 + (dstIndex * 4)), s32 *, 0x210) =
                    M2C_FIELD((DWCi_GetMatchWork() + (srcIndex * 4)), s32 *, 0x210);
                work5 = DWCi_GetMatchWork();
                M2C_FIELD((work5 + (dstIndex * 2)), u16 *, 0x290) =
                    (u16) M2C_FIELD((DWCi_GetMatchWork() + (srcIndex * 2)), u16 *, 0x290);
                work6                                      = DWCi_GetMatchWork();
                M2C_FIELD((work6 + dstIndex), u8 *, 0x2D0) = (u8) M2C_FIELD((DWCi_GetMatchWork() + srcIndex), u8 *, 0x2D0);
                i += 1;
            } while (i < moveCount);
        }
    }
    if (count > 0) {
        last                                                        = count - 1;
        M2C_FIELD((DWCi_GetMatchWork() + (last * 4)), s32 *, 0x24)  = 0;
        M2C_FIELD((DWCi_GetMatchWork() + (last * 2)), s16 *, 0xA4)  = 0;
        M2C_FIELD((DWCi_GetMatchWork() + (last * 4)), s32 *, 0xF4)  = 0;
        M2C_FIELD((DWCi_GetMatchWork() + (last * 4)), s32 *, 0x210) = 0;
        M2C_FIELD((DWCi_GetMatchWork() + (last * 2)), s16 *, 0x290) = 0;
        M2C_FIELD((DWCi_GetMatchWork() + last), s8 *, 0x2D0)        = 0;
    }
    return profileId;
}

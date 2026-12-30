/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableNew2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK DWCi_GsFree(void *);                /* extern */
void *DWCi_GsMalloc(M2C_UNK);                 /* extern */
extern M2C_UNK KeyValCompareKey;
extern M2C_UNK KeyValHashKey;
extern M2C_UNK KeyValFree;

void *SBAllocServer(void *arg0, s32 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0 = DWCi_GsMalloc(0x24);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0x18) = TableNew2(8, 8, 4, &KeyValHashKey, &KeyValCompareKey, &KeyValFree);
    if (M2C_FIELD(temp_r0, s32 *, 0x18) == 0) {
        DWCi_GsFree(temp_r0);
        return NULL;
    }
    M2C_FIELD(temp_r0, u8 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, u8 *, 0x15)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = arg1;
    M2C_FIELD(temp_r0, s16 *, 4)    = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s16 *, 0xC)  = 0;
    return temp_r0;
}

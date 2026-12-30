#include "m2c.h"
extern void OS_GetLowEntropyData(u32 *);
extern void DWC_Auth_GetId(u32 *);
extern void DWCi_Acc_SetUserId(void *, u32, u32);
extern void DWCi_Acc_SetPlayerId(void *, u32);
extern void DWCi_Acc_SetFlag_DataType(void *, s32);

void DWCi_Acc_CreateTempLoginId(void *obj) {
    u32 a[9];
    u32 b[5];
    u64 seed;
    u64 v;
    u32 i;
    OS_GetLowEntropyData(a);
    for (i = 1; i < 8; i++) {
        a[i] = a[i] ^ a[i - 1];
    }
    seed = a[7];
    DWC_Auth_GetId(b);
    if (b[4] != 0) {
        DWCi_Acc_SetUserId(obj, b[0], b[1]);
    } else {
        DWCi_Acc_SetUserId(obj, b[2], b[3]);
    }
    v = seed * 0x5D588B656C078965ULL + 0x269EC3;
    DWCi_Acc_SetPlayerId(obj, (u32) (v >> 32));
    DWCi_Acc_SetFlag_DataType(obj, 1);
}

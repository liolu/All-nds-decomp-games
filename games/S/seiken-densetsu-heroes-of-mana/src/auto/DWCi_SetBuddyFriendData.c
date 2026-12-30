#include "m2c.h"
extern void DWCi_Acc_SetFlags(void *, s32);
extern s32 DWCi_Acc_GetFlag_DataType(void);
extern s32 DWCi_Acc_GetFlags(void *);
void DWCi_SetBuddyFriendData(void *a) {
    if (DWCi_Acc_GetFlag_DataType() == 3) {
        s32 t = DWCi_Acc_GetFlags(a) | 4;
        DWCi_Acc_SetFlags(a, t);
    }
}

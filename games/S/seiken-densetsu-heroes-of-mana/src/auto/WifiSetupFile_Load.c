#include "m2c.h"
typedef struct {
    u8 pad[0x24];
    u32 start;
    u32 end;
    u8 pad2[0x1C];
} F;
s32 FS_OpenFile(F *, s32);
void MI_UncompressLZ8(u32 *, u32 *);
void OS_Terminate(void);
void FS_InitFile(F *);
s32 FS_CloseFile(F *);
void FS_ReadFile(F *, u32 *, u32);
s32 WifiSetup_HasSameSuffix(s32, void *, s32);
void WifiSetupPool_Pop(s32);
void DWCi_HEAPlFree_(u32 **);
u32 *WifiSetupHeap_AllocZeroed(u32, s32);
extern u8 data_ov123_020d9f54;
extern u8 *data_ov123_020dfbd0;

u32 *WifiSetupFile_Load(s32 arg0, u32 *arg1, s32 arg2) {
    F sp4;
    u32 *sp0;
    s32 r6;
    u32 *r0;
    u32 r7;
    u32 r0b;

    WifiSetupPool_Pop(*(s32 *) (data_ov123_020dfbd0 + 0x84));
    FS_InitFile(&sp4);
    if (FS_OpenFile(&sp4, arg0) == 0) {
        OS_Terminate();
    }
    r7 = sp4.end - sp4.start;
    if (arg1 != NULL) {
        *arg1 = r7;
    }
    if (WifiSetup_HasSameSuffix(arg0, &data_ov123_020d9f54, 2) != 0) {
        r6 = -4;
    } else {
        r6 = arg2;
    }
    sp0 = WifiSetupHeap_AllocZeroed(r7, r6);
    FS_ReadFile(&sp4, sp0, r7);
    FS_CloseFile(&sp4);
    if (r6 > 0) {
        return sp0;
    }
    r0b = *sp0 >> 8;
    if (arg1 != NULL) {
        *arg1 = r0b;
    }
    r0 = WifiSetupHeap_AllocZeroed(r0b, arg2);
    MI_UncompressLZ8(sp0, r0);
    DWCi_HEAPlFree_(&sp0);
    return r0;
}

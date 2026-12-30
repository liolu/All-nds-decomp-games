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
extern u8 kCompressedSuffix;
extern u8 *sArchive;

u32 *WifiSetupFile_Load(s32 path, u32 *sizeOut, s32 align) {
    F file;
    u32 *buffer;
    s32 r6;
    u32 *r0;
    u32 r7;
    u32 r0b;

    WifiSetupPool_Pop(*(s32 *) (sArchive + 0x84));
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == 0) {
        OS_Terminate();
    }
    r7 = file.end - file.start;
    if (sizeOut != NULL) {
        *sizeOut = r7;
    }
    if (WifiSetup_HasSameSuffix(path, &kCompressedSuffix, 2) != 0) {
        r6 = -4;
    } else {
        r6 = align;
    }
    buffer = WifiSetupHeap_AllocZeroed(r7, r6);
    FS_ReadFile(&file, buffer, r7);
    FS_CloseFile(&file);
    if (r6 > 0) {
        return buffer;
    }
    r0b = *buffer >> 8;
    if (sizeOut != NULL) {
        *sizeOut = r0b;
    }
    r0 = WifiSetupHeap_AllocZeroed(r0b, align);
    MI_UncompressLZ8(buffer, r0);
    DWCi_HEAPlFree_(&buffer);
    return r0;
}

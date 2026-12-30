#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pair;

typedef struct {
    u8 pad[0x24];
    s32 f24;
    u8 rest[0x48 - 0x28];
} File;

extern u8 *WifiSetupHeap_Alloc(s32, s32);
extern void FS_InitFile(File *);
extern s32 FS_OpenFile(File *, void *);
extern void OS_Terminate(void);
extern s16 OS_GetLockID(void);
extern void FS_ReadFile(File *, Pair *, s32);
extern void FS_CloseFile(File *);
extern void FS_InitArchive(void *);
extern s32 FS_RegisterArchiveName(void *, void *, s32);
extern void FS_SetArchiveProc(void *, void *, s32);
extern s32 FS_LoadArchive(void *, s32, s32, s32, s32, s32, void *, void *);
extern s32 FS_LoadArchiveTables(void *, void *, s32);
extern void *WifiSetupHeap_AllocZeroed(s32, s32);
extern s32 WifiSetupPool_NewWithItems(s32, void *, s32);
extern void OS_SPrintf(void *, void *, void *);
extern void FS_ChangeDir(void *);
extern u8 *sArchive;
extern u8 kUtilityBinPath[];
extern u8 kDwcArchiveName[];
extern u8 data_ov123_020de718[];
extern u8 WifiSetupArchive_Proc[];
extern u8 WifiSetupArchive_RomReadAsync[];
extern u8 WifiSetupArchive_InitStub[];

void WifiSetupArchive_Load(void) {
    u8 buf[0x80];
    File file;
    Pair p2;
    Pair p1;
    s32 r;
    s32 t;

    sArchive = WifiSetupHeap_Alloc(0xE8, 4);
    FS_InitFile(&file);
    if (FS_OpenFile(&file, kUtilityBinPath) == 0) {
        OS_Terminate();
    }
    *(s16 *) (sArchive + 0xE4) = OS_GetLockID();
    t                          = file.f24;
    FS_ReadFile(&file, &p1, 8);
    FS_ReadFile(&file, &p2, 8);
    FS_CloseFile(&file);
    FS_InitArchive(sArchive + 0x88);
    if (FS_RegisterArchiveName(sArchive + 0x88, kDwcArchiveName, 3) == 0) {
        OS_Terminate();
    }
    FS_SetArchiveProc(sArchive + 0x88, WifiSetupArchive_Proc, 0x602);
    if (FS_LoadArchive(sArchive + 0x88, t, p2.x, p2.y, p1.x, p1.y, WifiSetupArchive_RomReadAsync, WifiSetupArchive_InitStub) ==
        0) {
        OS_Terminate();
    }
    r                   = FS_LoadArchiveTables(sArchive + 0x88, 0, 0);
    *(void **) sArchive = WifiSetupHeap_AllocZeroed(r, 4);
    FS_LoadArchiveTables(sArchive + 0x88, *(void **) sArchive, r);
    *(s32 *) (sArchive + 0x84) = WifiSetupPool_NewWithItems(0x20, sArchive + 4, 4);
    OS_SPrintf(buf, data_ov123_020de718, kDwcArchiveName);
    FS_ChangeDir(buf);
}

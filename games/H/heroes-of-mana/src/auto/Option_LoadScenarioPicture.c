#include "m2c.h"

typedef struct FSFile {
    u8 unk_0[0x48];
} FSFile;

extern s32 G2S_GetBG1ScrPtr(void);
extern void MIi_CpuClear16(s32, s32, s32);
extern void FS_InitFile(FSFile *);
extern void FS_OpenFile(FSFile *, s32);
extern void *OS_AllocFromHeap(s32, s32, s32);
extern void FS_SeekFile(FSFile *, s32, s32);
extern void FS_ReadFile(FSFile *, void *, s32);
extern void MI_UncompressLZ8(void *, void *);
extern void DC_FlushRange(void *, s32);
extern void VBlankIntrWaitInGame(void);
extern void MIi_CpuCopy16(void *, s32, s32);
extern s32 G2S_GetBG1CharPtr(void);
extern void OS_FreeToHeap(s32, s32, void *);
extern void FS_CloseFile(FSFile *);
extern struct {
    s32 unk_0;
    s32 picturePath;
} gOptionFilePathTable;

void Option_LoadScenarioPicture(s32 scenarioId) {
    u32 fileOfs;
    FSFile file;
    s32 path;
    u8 *packed;
    u8 *data;
    u32 size;
    u16 *src;
    s32 i;
    u16 *dst;
    s32 j;

    path = gOptionFilePathTable.picturePath;
    if (scenarioId == -1) {
        dst = (u16 *) (G2S_GetBG1ScrPtr() + 0x42 + 0x100);
        for (i = 0; i < 17; i++) {
            MIi_CpuClear16(0x37, (s32) dst, 0x36);
            dst += 0x20;
        }
        return;
    }
    if (scenarioId != 0) {
        scenarioId--;
    }
    scenarioId = scenarioId / 2;
    if (scenarioId >= 100) {
        scenarioId -= 100;
    }
    FS_InitFile(&file);
    FS_OpenFile(&file, path);
    packed = OS_AllocFromHeap(0, -1, 0x5020);
    if (packed != 0) {
        FS_SeekFile(&file, scenarioId * 4, 0);
        FS_ReadFile(&file, &fileOfs, 4);
        FS_SeekFile(&file, fileOfs, 0);
        FS_ReadFile(&file, packed, 0x5020);
        size = *(u32 *) packed >> 8;
        data = OS_AllocFromHeap(0, -1, size);
        if (data != 0) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, size);
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data, 0x050005C0, 0x20);
            MIi_CpuCopy16(data + 0x20, G2S_GetBG1CharPtr() + 0x3800, 0x4800);
            src = (u16 *) (data + 0x820 + 0x4000);
            dst = (u16 *) (G2S_GetBG1ScrPtr() + 0x42 + 0x100);
            for (i = 0; i < 17; i++) {
                for (j = 0; j < 27; j++) {
                    dst[j] = src[j] + 0x1C0;
                }
                dst += 0x20;
                src += 0x20;
            }
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(&file);
}

#include "m2c.h"

typedef struct AssetPaths {
    u32 unk_0;
    char *picturePath;
} AssetPaths;

extern AssetPaths gSaveSelectAssetPathTable;
extern void *sSaveSelectWork[];

u8 *G2S_GetBG1CharPtr(void);
u8 *G2S_GetBG1ScrPtr(void);
void MIi_CpuClear32(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void FS_InitFile(void *);
void FS_OpenFile(void *, char *);
void *OS_AllocFromHeap(s32, s32, s32);
void FS_SeekFile(void *, s32, s32);
void FS_ReadFile(void *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, s32);
void VBlankIntrWaitInGame(void);
void OS_FreeToHeap(s32, s32, void *);
void FS_CloseFile(void *);

void SaveSelect_LoadScenarioPicture(s32 scenarioId) {
    u8 file[0x48];
    u32 fileOfs;
    u8 *packed;
    u8 *data;
    u32 size;
    u16 *dst;
    u16 *src;
    s32 row;
    s32 col;
    char *path;

    path = gSaveSelectAssetPathTable.picturePath;
    if (scenarioId == -1) {
        MIi_CpuClear32(0, G2S_GetBG1CharPtr(), 0x20);
        MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
        return;
    }
    if (scenarioId >= 0x64) {
        scenarioId -= 0x64;
    }
    if (scenarioId != 0) {
        scenarioId -= 1;
    }
    FS_InitFile(file);
    FS_OpenFile(file, path);
    packed = OS_AllocFromHeap(0, -1, 0x5020);
    if (packed != 0) {
        FS_SeekFile(file, (scenarioId / 2) * 4, 0);
        FS_ReadFile(file, &fileOfs, 4);
        FS_SeekFile(file, fileOfs, 0);
        FS_ReadFile(file, packed, 0x5020);
        size = *(u32 *) packed >> 8;
        data = OS_AllocFromHeap(0, -1, size);
        if (data != 0) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, size);
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data, (void *) 0x050005C0, 0x20);
            MIi_CpuCopy16(data + 0x20, G2S_GetBG1CharPtr() + 0x3800, 0x4800);
            src = (u16 *) (data + 0x820 + 0x4000);
            dst = (u16 *) (G2S_GetBG1ScrPtr() + 0x42 + 0x100);
            MIi_CpuCopy16(sSaveSelectWork[0x52C / 4], G2S_GetBG1ScrPtr(), 0x800);
            for (row = 0; row < 0x11; row++) {
                for (col = 0; col < 0x1B; col++) {
                    dst[col] = src[col] + 0x1C0;
                }
                dst += 0x20;
                src += 0x20;
            }
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(file);
}

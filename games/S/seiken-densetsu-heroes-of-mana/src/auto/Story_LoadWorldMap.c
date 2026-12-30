#include "hwregs.h"
#include "m2c.h"
typedef struct FileInfo {
    u8 unk_0[0x24];
    u32 start;
    u32 end;
    u8 unk_2C[0x1c];
} FileInfo;
typedef struct StoryFilePaths {
    s32 unk_0;
    s32 mapFile;
} StoryFilePaths;
extern StoryFilePaths gStoryFilePathTable;
extern void FS_InitFile(FileInfo *);
extern s32 FS_OpenFile(FileInfo *, s32);
extern u8 *OS_AllocFromHeap(s32, s32, u32);
extern s32 FS_ReadFile(FileInfo *, u8 *, u32);
extern void DC_FlushRange(void *, s32);
extern void MI_UncompressLZ8(u8 *, u8 *);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void *G2S_GetBG3CharPtr(void);
extern void *G2S_GetBG3ScrPtr(void);
extern void *G2S_GetBG1CharPtr(void);
extern void *G2S_GetBG1ScrPtr(void);
extern void OS_FreeToHeap(s32, s32, void *);
extern void FS_CloseFile(FileInfo *);

void Story_LoadWorldMap(s32 mapNo) {
    FileInfo file;
    u8 *data;
    u8 *packed;
    u32 size = gStoryFilePathTable.mapFile;
    u32 unpackedSize;
    FS_InitFile(&file);
    if (FS_OpenFile(&file, size) == 0) {
        return;
    }
    size   = file.end - file.start;
    packed = OS_AllocFromHeap(0, -1, size);
    if (packed != 0) {
        DC_FlushRange(packed, FS_ReadFile(&file, packed, size));
        unpackedSize = *(u32 *) packed >> 8;
        data         = OS_AllocFromHeap(0, -1, unpackedSize);
        if (data != 0) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, unpackedSize);
            MIi_CpuCopy16(data, (void *) HW_DB_BG_PLTT, 0x200);
            MIi_CpuCopy16(data + 0x400, G2S_GetBG3CharPtr(), 0x8000);
            MIi_CpuCopy16(data + 0x10400, G2S_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x10c00, G2S_GetBG1CharPtr(), 0x1000);
            if (mapNo == 0) {
                MIi_CpuCopy16(data + 0x11c00, G2S_GetBG1ScrPtr(), 0x800);
            } else {
                MIi_CpuCopy16(data + 0x12400, G2S_GetBG1ScrPtr(), 0x800);
            }
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(&file);
}

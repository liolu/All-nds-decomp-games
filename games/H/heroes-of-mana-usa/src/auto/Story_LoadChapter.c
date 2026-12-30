/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov118_state.h"

void Story_DrawChapterTitle();
void FS_InitFile();
void FS_OpenFile();
void *OS_AllocFromHeap();
void FS_SeekFile();
void FS_ReadFile();
void MI_UncompressLZ8();
void DC_FlushRange();
void VBlankIntrWaitInGame();
void MIi_CpuCopy16();
void MIi_CpuClear16();
void *G2_GetBG1CharPtr();
void *G2_GetBG0ScrPtr();
void *G2_GetBG1ScrPtr();
void *G2_GetBG2ScrPtr();
void *G2_GetBG3ScrPtr();
void OS_FreeToHeap();
s32 FS_CloseFile();
void Story_LoadWorldMap();

extern s32 gStoryFilePathTable;
extern u8 data_ov118_020e32e0[];
extern u8 data_ov118_020e31e0[];
extern StoryWork sStoryWork;

static inline void *Alloc(u32 size) {
    return OS_AllocFromHeap(0, -1, size);
}
static inline void Copy(const void *src, void *dst, u32 size) {
    MIi_CpuCopy16(src, dst, size);
}
void Story_LoadChapter(s32 chapterNo, s32 mapNo) {
    u8 file[0x48];
    s32 path = gStoryFilePathTable;
    u32 frameCount;
    u32 partCount;
    u32 animCount;
    u32 size;
    u8 *data;
    void *packed;
    u32 *chunk;
    u32 fileOfs;
    u32 cellCount;
    Story_DrawChapterTitle(chapterNo, mapNo);
    if (chapterNo != 0) {
        chapterNo--;
    }
    FS_InitFile(file);
    FS_OpenFile(file, path);
    packed = OS_AllocFromHeap(0, -1, 0x10000);
    if (packed != 0) {
        FS_SeekFile(file, chapterNo * 4, 0);
        FS_ReadFile(file, &fileOfs, 4);
        FS_SeekFile(file, fileOfs, 0);
        FS_ReadFile(file, packed, 0x10000);
        size = *(u32 *) packed >> 8;
        data = Alloc(size);
        if (data != 0) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, size);
            VBlankIntrWaitInGame();
            Copy(data, (void *) HW_BG_PLTT, 0x200);
            Copy(data + 0x60, data_ov118_020e32e0, 0x20);
            MIi_CpuClear16(0, (void *) 0x5000060, 0x20);
            Copy(data + 0x200, data_ov118_020e31e0, 0x100);
            Copy(data + 0x400, (void *) HW_OBJ_PLTT, 0x200);
            Copy(data + 0x600, G2_GetBG1CharPtr(), 0x4000);
            Copy(data + 0x4600, (void *) HW_OBJ_VRAM, 0x4400);
            Copy(data + 0x8a00, G2_GetBG0ScrPtr(), 0x800);
            Copy(data + 0x9200, G2_GetBG1ScrPtr(), 0x1000);
            Copy(data + 0xa200, G2_GetBG2ScrPtr(), 0x800);
            Copy(data + 0xaa00, G2_GetBG3ScrPtr(), 0x800);
            chunk     = (u32 *) (data + 0xb200);
            cellCount = *chunk++;
            size      = cellCount;
            size *= 4;
            sStoryWork.cells_arr[0] = Alloc(size);
            Copy(chunk, sStoryWork.cells_arr[0], size);
            chunk += cellCount;
            partCount = *chunk++;
            size      = partCount;
            size *= 8;
            sStoryWork.cells_arr[1] = Alloc(size);
            Copy(chunk, sStoryWork.cells_arr[1], size);
            chunk += size / 4;
            animCount = *chunk++;
            size      = animCount;
            size *= 4;
            sStoryWork.cells_arr[2] = Alloc(size);
            Copy(chunk, sStoryWork.cells_arr[2], size);
            chunk += animCount * 4 / 4;
            frameCount = *chunk++;
            size       = frameCount;
            size *= 4;
            sStoryWork.cells_arr[3] = Alloc(size);
            Copy(chunk, sStoryWork.cells_arr[3], size);
            sStoryWork.animDataLoaded = 1;
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(file);
    Story_LoadWorldMap(mapNo);
}

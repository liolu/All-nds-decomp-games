/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"
typedef struct FileInfo {
    u8 unk_0[0x24];
    s32 start;
    s32 end;
    u8 unk_2C[0x1c];
} FileInfo;
typedef struct DirtyFlag {
    u32 dirty : 1;
    u32 unk_0_1 : 31;
} DirtyFlag;
extern u8 *sEventBuffers;
void FS_InitFile(FileInfo *);
s32 FS_OpenFile(FileInfo *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
void FS_ReadFile(FileInfo *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, u32);
void MIi_CpuCopy16(void *, void *, s32);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0CharPtr(void);
void OS_FreeToHeap(u32, s32, void *);
void FS_CloseFile(FileInfo *);
static inline void *ObjA(void) {
    return (void *) HW_OBJ_VRAM;
}
static inline void *ObjB(void) {
    return (void *) HW_DB_OBJ_VRAM;
}

void Event_LoadCommonGraphics(void) {
    FileInfo file;
    s32 path;
    u32 *packed;
    u8 *data;
    s32 size;
    u32 unpackedSize;
    u32 *chunk;
    u32 cellCount;
    u32 animCount;
    u32 animSize;
    u32 tableSize;
    void *table;
    path = gEventFilePathTable.commonFile;
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == 0) {
        return;
    }
    size   = file.end - file.start;
    packed = OS_AllocFromHeap(0, -1, size);
    if (packed != NULL) {
        FS_ReadFile(&file, packed, size);
        unpackedSize = *packed >> 8;
        data         = OS_AllocFromHeap(0, -1, unpackedSize);
        if (data != NULL) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, unpackedSize);
            MIi_CpuCopy16(data, sEventBuffers + 0x1860, 0x200);
            MIi_CpuCopy16(data, sEventBuffers + 0x1A60, 0x200);
            MIi_CpuCopy16(data, sEventBuffers + 0x1C70, 0x200);
            MIi_CpuCopy16(data, sEventBuffers + 0x1E70, 0x200);
            ((DirtyFlag *) (sEventBuffers + 0x1C64))->dirty = 1;
            ((DirtyFlag *) (sEventBuffers + 0x2074))->dirty = 1;
            MIi_CpuCopy16(data + 0x200, G2_GetBG0CharPtr(), 0x400);
            MIi_CpuCopy16(data + 0x200, G2S_GetBG0CharPtr(), 0x400);
            MIi_CpuCopy16(data + 0x600, sEventWork.screenMaps_ptr, 0x800);
            MIi_CpuCopy16(data + 0xE00, sEventWork.screenMap1, 0x800);
            MIi_CpuCopy16(data + 0x1600, sEventWork.screenMap2, 0x800);
            MIi_CpuCopy16(data + 0x1E00, sEventWork.screenMap3, 0x800);
            MIi_CpuCopy16(data + 0x2600, sEventWork.screenMap4, 0x800);
            MIi_CpuCopy16(data + 0x2E00, sEventBuffers + 0x1040, 0x200);
            MIi_CpuCopy16(data + 0x2E00, sEventBuffers + 0x1240, 0x200);
            MIi_CpuCopy16(data + 0x2E00, sEventBuffers + 0x1450, 0x200);
            MIi_CpuCopy16(data + 0x2E00, sEventBuffers + 0x1650, 0x200);
            ((DirtyFlag *) (sEventBuffers + 0x1444))->dirty = 1;
            ((DirtyFlag *) (sEventBuffers + 0x1854))->dirty = 1;
            MIi_CpuCopy16(data + 0x3000, (u8 *) ObjA() + 0x8000, 0xC00);
            MIi_CpuCopy16(data + 0x3000, (u8 *) ObjB() + 0x8000, 0xC00);
            chunk          = (u32 *) (data + 0x3C00) + 1;
            cellCount      = *(u32 *) (data + 0x3C00);
            tableSize      = cellCount * 4;
            table          = OS_AllocFromHeap(0, -1, tableSize);
            sEventWork.sn2 = table;
            MIi_CpuCopy16(chunk, table, tableSize);
            chunk += cellCount;
            tableSize        = *chunk++ * 8;
            table            = OS_AllocFromHeap(0, -1, tableSize);
            sEventWork.parts = table;
            MIi_CpuCopy16(chunk, table, tableSize);
            chunk += tableSize / 4;
            animCount      = *chunk++;
            animSize       = animCount * 4;
            table          = OS_AllocFromHeap(0, -1, animSize);
            sEventWork.snk = table;
            MIi_CpuCopy16(chunk, table, animSize);
            chunk += animCount * 4 / 4;
            tableSize         = *chunk * 4;
            table             = OS_AllocFromHeap(0, -1, tableSize);
            sEventWork.frames = table;
            MIi_CpuCopy16(chunk + 1, table, tableSize);
            sEventWork.flags |= 0x800;
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(&file);
}

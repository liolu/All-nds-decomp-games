/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

typedef struct FSFile {
    u8 unk_0[0x24];
    u32 start;
    u32 end;
    u8 unk_2c[0x48 - 0x2C];
} FSFile;
typedef struct TitleAssetWork {
    u8 unk_0[0x410];
    u32 flags;
    u8 unk_414[4];
    void *screenBuffer0;
    void *screenBuffer1;
    void *screenBuffer2;
    void *screenBuffer3;
    u8 table0[0x100];
    u8 table1[0x100];
    u8 table2[0x100];
    u8 table3[0x100];
    u8 table4[0x200];
    void *cellRanges;
    void *cellParts;
    void *animRanges;
    void *animFrames;
} TitleAssetWork;
typedef struct CellPart {
    u32 unk_0;
    u32 unk_4;
} CellPart;

extern char *gTitleAssetPath;
extern TitleAssetWork sTitleWork;

void FS_InitFile(FSFile *f);
s32 FS_OpenFile(FSFile *f, char *path);
void *OS_AllocFromHeap(s32 packed, s32 data, u32 size);
void FS_ReadFile(FSFile *f, void *dst, u32 size);
void MI_UncompressLZ8(const void *src, void *dst);
void DC_FlushRange(const void *chunk, u32 size);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void MIi_CpuClear16(u16 v, void *dst, u32 size);
void *G2_GetBG1CharPtr(void);
void *G2S_GetBG1CharPtr(void);
void *G2S_GetBG3ScrPtr(void);
void *G2_GetBG3ScrPtr(void);
void OS_FreeToHeap(s32 packed, s32 data, void *chunk);
void FS_CloseFile(FSFile *f);

void Title_LoadAssets(void) {
    FSFile file;
    char *path;
    u32 size;
    u8 *packed;
    u8 *data;
    u32 unpackedSize;
    u32 *chunk;
    s32 count;

    path = gTitleAssetPath;
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == 0) {
        return;
    }
    size   = file.end - file.start;
    packed = OS_AllocFromHeap(0, -1, size);
    if (packed != NULL) {
        FS_ReadFile(&file, packed, size);
        unpackedSize = *(u32 *) packed >> 8;
        data         = OS_AllocFromHeap(0, -1, unpackedSize);
        if (data != NULL) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, unpackedSize);
            MIi_CpuCopy16(data, (void *) HW_BG_PLTT, 0x200);
            MIi_CpuCopy16(data, (void *) HW_DB_BG_PLTT, 0x200);
            MIi_CpuCopy16(data + 0x200, (void *) HW_OBJ_PLTT, 0x200);
            MIi_CpuCopy16(data + 0x400, G2_GetBG1CharPtr(), 0x8000);
            MIi_CpuCopy16(data + 0x400, G2S_GetBG1CharPtr(), 0x8000);
            MIi_CpuCopy16(data + 0x8400, (void *) HW_OBJ_VRAM, 0x8000);
            MIi_CpuCopy16(data + 0x10C00, G2S_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x11400, G2_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x14400, sTitleWork.screenBuffer0, 0x800);
            MIi_CpuCopy16(data + 0x14C00, sTitleWork.screenBuffer1, 0x800);
            MIi_CpuCopy16(data + 0x10400, sTitleWork.screenBuffer2, 0x800);
            MIi_CpuCopy16(data + 0x15400, sTitleWork.screenBuffer3, 0x800);
            MIi_CpuCopy16(data + 0x15C00, sTitleWork.table0, 0x100);
            MIi_CpuCopy16(data + 0x15D00, sTitleWork.table1, 0x100);
            MIi_CpuCopy16(data + 0x15E00, sTitleWork.table2, 0x100);
            MIi_CpuCopy16(data + 0x15F00, sTitleWork.table3, 0x100);
            MIi_CpuCopy16(data + 0x16000, sTitleWork.table4, 0x200);
            MIi_CpuCopy16(data + 0x16200, (void *) HW_DB_OBJ_PLTT, 0x200);
            MIi_CpuCopy16(data + 0x16400, (void *) HW_DB_OBJ_VRAM, 0xD600);
            chunk                 = (u32 *) (data + 0x23A00);
            count                 = *chunk++;
            sTitleWork.cellRanges = OS_AllocFromHeap(0, -1, count * sizeof(u32));
            MIi_CpuCopy16(chunk, sTitleWork.cellRanges, count * sizeof(u32));
            chunk += count * sizeof(u32) / sizeof(u32);
            count                = *chunk++;
            sTitleWork.cellParts = OS_AllocFromHeap(0, -1, count * sizeof(CellPart));
            MIi_CpuCopy16(chunk, sTitleWork.cellParts, count * sizeof(CellPart));
            chunk += count * sizeof(CellPart) / sizeof(u32);
            count                 = *chunk++;
            sTitleWork.animRanges = OS_AllocFromHeap(0, -1, count * sizeof(u32));
            MIi_CpuCopy16(chunk, sTitleWork.animRanges, count * sizeof(u32));
            chunk += count * sizeof(u32) / sizeof(u32);
            count                 = *chunk++;
            sTitleWork.animFrames = OS_AllocFromHeap(0, -1, count * sizeof(u32));
            MIi_CpuCopy16(chunk, sTitleWork.animFrames, count * sizeof(u32));
            sTitleWork.flags |= 0x1000;
            MIi_CpuClear16(0, (void *) 0x05000480, 0x80);
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(&file);
}

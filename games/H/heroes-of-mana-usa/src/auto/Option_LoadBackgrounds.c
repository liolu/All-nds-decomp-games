#include "hwregs.h"
#include "m2c.h"
typedef struct FSFile {
    u8 unk_0[0x24];
    s32 start;
    s32 end;
    u8 unk_2C[0x1c];
} FSFile;
extern s32 gOptionFilePathTable;
extern s32 sOptionWork[];
void FS_InitFile(FSFile *);
s32 FS_OpenFile(FSFile *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
void FS_ReadFile(FSFile *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, u32);
void MIi_CpuCopy16(void *, void *, s32);
void *G2_GetBG1CharPtr(void);
void *G2S_GetBG1CharPtr(void);
void *G2S_GetBG1ScrPtr(void);
void *G2_GetBG1ScrPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG3ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG3ScrPtr(void);
void OS_FreeToHeap(u32, s32, void *);
void FS_CloseFile(FSFile *);

void Option_LoadBackgrounds(void) {
    FSFile file;
    s32 path;
    u32 *packed;
    u8 *data;
    s32 size;
    u32 unpackedSize;
    path = gOptionFilePathTable;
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
            MIi_CpuCopy16(data, (void *) HW_BG_PLTT, 0x200);
            MIi_CpuCopy16(data, (void *) HW_DB_BG_PLTT, 0x200);
            MIi_CpuCopy16(data + 0x200, (void *) HW_OBJ_PLTT, 0x200);
            MIi_CpuCopy16(data + 0x200, (void *) HW_DB_OBJ_PLTT, 0x200);
            MIi_CpuCopy16(data + 0x400, G2_GetBG1CharPtr(), 0x8000);
            MIi_CpuCopy16(data + 0x400, G2S_GetBG1CharPtr(), 0x8000);
            MIi_CpuCopy16(data + 0x8400, (void *) HW_OBJ_VRAM, 0x8000);
            MIi_CpuCopy16(data + 0x8400, (void *) HW_DB_OBJ_VRAM, 0x8000);
            MIi_CpuCopy16(data + 0x10400, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x10C00, G2S_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x11400, G2S_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x11C00, G2_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x12400, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x12C00, G2_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(data + 0x10C00, (u8 *) G2_GetBG2ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(data + 0x11400, (u8 *) G2_GetBG3ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(data + 0x12400, (u8 *) G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(data + 0x12C00, (u8 *) G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(data + 0x13400, (void *) sOptionWork[0x860 / 4], 0x800);
            MIi_CpuCopy16(data + 0x13C00, (void *) sOptionWork[0x864 / 4], 0x800);
            MIi_CpuCopy16(data + 0x14400, (void *) sOptionWork[0x868 / 4], 0x800);
            MIi_CpuCopy16(data + 0x11C00, (void *) sOptionWork[0x86C / 4], 0x800);
            MIi_CpuCopy16(data + 0x14C00, (void *) sOptionWork[0x870 / 4], 0x800);
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(&file);
}

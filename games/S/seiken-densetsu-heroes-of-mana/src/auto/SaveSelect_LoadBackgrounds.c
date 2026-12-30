#include "hwregs.h"
#include "m2c.h"

extern void *gSaveSelectAssetPathTable;
extern u8 sSaveSelectWork[];

void FS_InitFile(void *a);
s32 FS_OpenFile(void *a, void *b);
void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void FS_ReadFile(void *a, void *b, s32 c);
void MI_UncompressLZ8(void *a, void *b);
void DC_FlushRange(void *a, u32 b);
void MIi_CpuCopy16(void *src, void *data, u32 n);
void *G2_GetBG1CharPtr(void);
void *G2S_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG3ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG3ScrPtr(void);
void *G2_GetBG1ScrPtr(void);
void OS_FreeToHeap(u32 a, s32 b, void *c);
s32 FS_CloseFile(void *a);

void SaveSelect_LoadBackgrounds(void) {
    u8 file[0x48];
    void *packed;
    void *data;
    u32 size;
    u32 unpackedSize;
    void *path;

    path = gSaveSelectAssetPathTable;
    FS_InitFile(file);
    if (FS_OpenFile(file, path) == 0) {
        return;
    }
    size   = *(u32 *) (file + 0x28) - *(u32 *) (file + 0x24);
    packed = OS_AllocFromHeap(0, -1, size);
    if (packed != NULL) {
        FS_ReadFile(file, packed, size);
        unpackedSize = *(u32 *) packed >> 8;
        data         = OS_AllocFromHeap(0, -1, unpackedSize);
        if (data != NULL) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, unpackedSize);
            MIi_CpuCopy16(data, (void *) HW_BG_PLTT, 0x200);
            MIi_CpuCopy16(data, (void *) HW_DB_BG_PLTT, 0x200);
            MIi_CpuCopy16((u8 *) data + 0x200, (void *) HW_OBJ_PLTT, 0x200);
            MIi_CpuCopy16((u8 *) data + 0x200, (void *) HW_DB_OBJ_PLTT, 0x200);
            MIi_CpuCopy16((u8 *) data + 0x400, G2_GetBG1CharPtr(), 0x8000);
            MIi_CpuCopy16((u8 *) data + 0x400, G2S_GetBG2CharPtr(), 0x8000);
            MIi_CpuCopy16((u8 *) data + 0x8400, (void *) HW_OBJ_VRAM, 0x8000);
            MIi_CpuCopy16((u8 *) data + 0x8400, (void *) HW_DB_OBJ_VRAM, 0x8000);
            MIi_CpuCopy16((u8 *) data + 0x14C00, G2S_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16((u8 *) data + 0x12400, G2S_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16((u8 *) data + 0x14400, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16((u8 *) data + 0x13C00, G2_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16((u8 *) data + 0x14C00, (u8 *) G2_GetBG2ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16((u8 *) data + 0x12400, (u8 *) G2_GetBG3ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16((u8 *) data + 0x14400, (u8 *) G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16((u8 *) data + 0x13C00, (u8 *) G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16((u8 *) data + 0x12C00, G2_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16((u8 *) data + 0x12C00, *(void **) (sSaveSelectWork + 0x528), 0x800);
            MIi_CpuCopy16((u8 *) data + 0x11C00, *(void **) (sSaveSelectWork + 0x52C), 0x800);
            MIi_CpuCopy16((u8 *) data + 0x13400, *(void **) (sSaveSelectWork + 0x530), 0x800);
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(file);
}

/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u8 pad_0[0x24];
    s32 start;
    s32 end;
    u8 pad_2C[0x48 - 0x2c];
} FileHandle;

extern s32 gWifiFilePathTable;
extern WifiWork sWifiWork;

void FS_InitFile(FileHandle *);
s32 FS_OpenFile(FileHandle *, s32);
u8 *OS_AllocFromHeap(s32, s32, s32);
void FS_ReadFile(FileHandle *, u8 *, s32);
void MI_UncompressLZ8(u8 *, u8 *);
void DC_FlushRange(u8 *, s32);
void MIi_CpuCopy16(void *, void *, s32);
static inline void MI_CpuCopy16(void *src, void *dst, s32 length) {
    MIi_CpuCopy16(src, dst, length);
}

u8 *G2_GetBG1CharPtr(void);
u8 *G2S_GetBG0CharPtr(void);
u8 *G2S_GetBG1CharPtr(void);
u8 *G2S_GetBG2CharPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG3ScrPtr(void);
u8 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG3ScrPtr(void);
void Wifi_LoadObjExtPalette(u8 *, s32);
void Wifi_LoadSubObjExtPalette(u8 *, s32);
void Wifi_ExpandNibblesToHalfwords(u8 *, u8 *);
void OS_FreeToHeap(s32, s32, void *);
void FS_CloseFile(FileHandle *);

void Wifi_LoadGraphics(void) {
    FileHandle file;
    s32 fileSize;
    u8 *data;
    u8 *packed;
    s32 dataSize;
    u8 *palettes;
    s32 i;
    s32 offset;
    u32 count;
    u32 animCount;
    u32 bytes;
    u8 *block;
    u32 *src;
    u8 *subObjVram;
    u8 *mainObjVram;

    s32 fileNo = gWifiFilePathTable;

    FS_InitFile(&file);
    if (FS_OpenFile(&file, fileNo) == 0) {
        return;
    }
    fileSize = file.end - file.start;
    packed   = OS_AllocFromHeap(0, -1, fileSize);
    if (packed != 0) {
        FS_ReadFile(&file, packed, fileSize);
        dataSize = *(u32 *) packed >> 8;
        data     = OS_AllocFromHeap(0, -1, dataSize);
        if (data != 0) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, dataSize);
            MI_CpuCopy16(data, (void *) HW_BG_PLTT, 0x200);
            MI_CpuCopy16(data, (void *) HW_DB_BG_PLTT, 0x200);
            MI_CpuCopy16(data + 0x200, (void *) HW_OBJ_PLTT, 0x200);
            MI_CpuCopy16(data + 0x200, (void *) HW_DB_OBJ_PLTT, 0x200);
            MI_CpuCopy16(data + 0x400, G2_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(data + 0x400, G2S_GetBG0CharPtr(), 0x8000);
            MI_CpuCopy16(data + 0x400, G2S_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(data + 0x400, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(data + 0x8400, (void *) HW_OBJ_VRAM, 0xb540);
            MI_CpuCopy16(data + 0x8400, (void *) HW_DB_OBJ_VRAM, 0xb540);
            subObjVram = (u8 *) HW_DB_OBJ_VRAM;
            MI_CpuCopy16(data + 0x8400, subObjVram + 0x10000, 0xb540);
            MI_CpuCopy16(data + 0x15140, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(data + 0x14140, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(data + 0x15140, G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(data + 0x14140, G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(data + 0x14940, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(data + 0x13940, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(data + 0x14940, G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(data + 0x13940, G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(data + 0x15940, sWifiWork.screenMaps_arr_[0], 0x800);
            MI_CpuCopy16(data + 0x16140, sWifiWork.screenMaps_arr_[1], 0x800);
            MI_CpuCopy16(data + 0x16940, sWifiWork.screenMaps_arr_[2], 0x800);
            MI_CpuCopy16(data + 0x17140, sWifiWork.screenMaps_arr_[3], 0x800);
            MI_CpuCopy16(data + 0x17940, sWifiWork.screenMaps_arr_[4], 0x800);
            MI_CpuCopy16(data + 0x18140, sWifiWork.screenMaps_arr_[5], 0x800);
            MI_CpuCopy16(data + 0x18940, sWifiWork.screenMaps_arr_[6], 0x800);
            MI_CpuCopy16(data + 0x19140, sWifiWork.screenMaps_arr_[7], 0x800);
            MI_CpuCopy16(data + 0x19940, sWifiWork.screenMaps_arr_[8], 0x800);
            MI_CpuCopy16(data + 0x1a140, sWifiWork.screenMaps_arr_[9], 0x800);
            MI_CpuCopy16(data + 0x1a940, sWifiWork.screenMaps_arr_[10], 0x800);
            MI_CpuCopy16(data + 0x1b140, sWifiWork.screenMaps_arr_[11], 0x800);
            MI_CpuCopy16(data + 0x1b940, sWifiWork.screenMaps_arr_[12], 0x800);
            MI_CpuCopy16(data + 0x1c140, sWifiWork.screenMaps_arr_[13], 0x800);
            offset = i = 0;
            palettes   = data + 0x1c940;
            do {
                Wifi_LoadObjExtPalette(palettes + offset, i);
                Wifi_LoadSubObjExtPalette(palettes + offset, i);
                i++;
                offset += 0x20;
            } while (i < 16);
            mainObjVram = (u8 *) HW_OBJ_VRAM;
            Wifi_ExpandNibblesToHalfwords(data + 0x1cb40, mainObjVram + 0xfe00);
            Wifi_ExpandNibblesToHalfwords(data + 0x1cb40, subObjVram + 0xfe00);
            src                         = (u32 *) (data + 0x1cbc0);
            count                       = *src++;
            bytes                       = count * 4;
            block                       = OS_AllocFromHeap(0, -1, bytes);
            sWifiWork.cellsWords_arr[0] = block;
            MI_CpuCopy16(src, block, bytes);
            src += count;
            count                       = *src++;
            bytes                       = count * 8;
            block                       = OS_AllocFromHeap(0, -1, bytes);
            sWifiWork.cellsWords_arr[1] = block;
            MI_CpuCopy16(src, block, bytes);
            src += bytes / 4;
            animCount                   = *src++;
            bytes                       = animCount * 4;
            block                       = OS_AllocFromHeap(0, -1, bytes);
            sWifiWork.cellsWords_arr[2] = block;
            MI_CpuCopy16(src, block, bytes);
            src += animCount * 4 / 4;
            count                       = *src * 4;
            block                       = OS_AllocFromHeap(0, -1, count);
            sWifiWork.cellsWords_arr[3] = block;
            MI_CpuCopy16(src + 1, block, count);
            sWifiWork.bits_DE0 |= 8;
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(&file);
}

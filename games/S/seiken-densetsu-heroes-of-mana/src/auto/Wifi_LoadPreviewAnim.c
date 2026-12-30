/* compiler: 2.0/sp1p5 -O2,p */
#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u8 pad_0[4];
    s32 previewFile;
} FilePathTable;
extern FilePathTable gWifiFilePathTable;

void Wifi_FreePreviewAnim(void);
void FS_InitFile(void *);
void FS_OpenFile(void *, s32);
void FS_SeekFile(void *, s32, s32);
void FS_ReadFile(void *, void *, s32);
void FS_CloseFile(void *);
u32 *OS_AllocFromHeap(s32, s32, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, u32);
void VBlankIntrWaitInGame(void);
void MIi_CpuCopy16(void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);

void Wifi_LoadPreviewAnim(s32 previewNo) {
    u32 offset;
    u8 file[0x48];
    s32 path = gWifiFilePathTable.previewFile;
    u32 *packed;
    u32 *data;
    u32 size;
    u8 *src;
    u32 length;
    void *dst;

    Wifi_FreePreviewAnim();
    FS_InitFile(file);
    FS_OpenFile(file, path);
    packed = OS_AllocFromHeap(0, -1, 0x4000);
    if (packed != 0) {
        FS_SeekFile(file, previewNo * 4, 0);
        FS_ReadFile(file, &offset, 4);
        FS_SeekFile(file, offset, 0);
        FS_ReadFile(file, packed, 0x4000);
        size = *packed >> 8;
        data = OS_AllocFromHeap(0, -1, size);
        if (data != 0) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, size);
            VBlankIntrWaitInGame();
            length             = *data;
            src                = (u8 *) data + 4;
            dst                = OS_AllocFromHeap(0, -1, length);
            sWifiPreview.anims = dst;
            MIi_CpuCopy16(src, dst, length);
            src += length;
            length = *(u32 *) src;
            src += 4;
            dst                 = OS_AllocFromHeap(0, -1, length);
            sWifiPreview.frames = dst;
            MIi_CpuCopy16(src, dst, length);
            src += length;
            length = *(u32 *) src;
            src += 4;
            dst                = OS_AllocFromHeap(0, -1, length);
            sWifiPreview.cells = dst;
            MIi_CpuCopy16(src, dst, length);
            src += length;
            length = *(u32 *) src;
            src += 4;
            dst                = OS_AllocFromHeap(0, -1, length);
            sWifiPreview.parts = dst;
            MIi_CpuCopy16(src, dst, length);
            src += length;
            length = *(u32 *) src;
            src += 4;
            {
                u8 *vram = (u8 *) HW_OBJ_VRAM;
                vram += 0x3480;
                vram += 0x8000;
                MIi_CpuCopy16(src, vram, length);
            }
            src += length;
            length = *(u32 *) src;
            src += 4;
            MIi_CpuCopy16(src, (void *) 0x5000340, length);
            sWifiPreview.bits_4 |= 0x20000;
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(file);
}
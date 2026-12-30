#include "m2c.h"
#include "ov119_state.h"

s32 DC_FlushRange(u32 *, u32);
s32 FS_OpenFile(s32 *, s32);
s32 FS_SeekFile(s32 *, u32, s32);
s32 MI_UncompressLZ8(u32 *, u32 *);
s32 MIi_CpuCopy16(u32 *, void *, s32);
s32 OS_FreeToHeap(s32, s32, u32 *);
u32 *OS_AllocFromHeap(s32, s32, u32);
s32 FS_InitFile(s32 *);
s32 FS_CloseFile(s32 *);
s32 FS_ReadFile(s32 *, u32 *, s32);
extern EventPaletteBuffers *sEventBuffers;

void Event_LoadCreditsSlice(s32 sliceNo, s32 bufferNo) {
    u8 file[72];
    u32 fileOffset;
    s32 path;
    u32 *packed;
    u32 *data;
    u32 dataSize;

    path = gEventFilePathTable.creditsFile;
    if (sliceNo > (s32) sEventWork.creditsSliceCount) {
        return;
    }
    FS_InitFile(file);
    if (FS_OpenFile(file, path) == 0) {
        return;
    }
    packed = OS_AllocFromHeap(0, -1, 0x10000U);
    if (packed != NULL) {
        FS_SeekFile(file, sliceNo * 4, 0);
        FS_ReadFile(file, &fileOffset, 4);
        FS_SeekFile(file, fileOffset, 0);
        FS_ReadFile(file, packed, 0x10000);
        dataSize = *packed >> 8;
        data     = OS_AllocFromHeap(0, -1, dataSize);
        if (data != NULL) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, dataSize);
            if (sliceNo == 0) {
                MIi_CpuCopy16(data, ((u8 *) sEventBuffers) + 0x1860, 0x200);
                MIi_CpuCopy16(data, ((u8 *) sEventBuffers) + 0x1A60, 0x200);
                sEventBuffers->unk_1C64 = (sEventBuffers->unk_1C64 & ~1) | 1;
            } else {
                MIi_CpuCopy16(data, sEventWork.creditsBuffer + (u16) (bufferNo << 0xF), 0x8000);
            }
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(file);
}

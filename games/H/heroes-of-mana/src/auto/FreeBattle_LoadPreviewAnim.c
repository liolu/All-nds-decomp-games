#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

s32 DC_FlushRange(u32 *, u32);
s32 FS_OpenFile(s32 *, s32);
s32 FS_SeekFile(s32 *, u32, s32);
s32 MI_UncompressLZ8(u32 *, u32 *);
s32 MIi_CpuCopy16(u32 *, u32 *, u32);
s32 OS_FreeToHeap(s32, s32, u32 *);
u32 *OS_AllocFromHeap(s32, s32, u32);
s32 FS_InitFile(s32 *);
s32 FS_CloseFile(s32 *);
s32 FS_ReadFile(s32 *, u32 *, s32);
s32 VBlankIntrWaitInGame();
s32 FreeBattle_FreePreviewAnim();
extern s32 gFreeBattleFilePathTable[];

void FreeBattle_LoadPreviewAnim(s32 animNo) {
    u8 file[0x48];
    u32 fileOffset;
    s32 path;
    u32 *packed;
    u32 *data;
    u32 *buffer1;
    u32 *buffer2;
    u32 *buffer3;
    u32 *buffer4;
    u8 *src1;
    u8 *src2;
    u8 *src3;
    u8 *src4;
    u8 *src5;
    u32 dataSize;
    u32 size1;
    u32 size2;
    u32 size3;
    u32 size4;
    u32 size5;

    path = gFreeBattleFilePathTable[1];
    FreeBattle_FreePreviewAnim();
    FS_InitFile((s32 *) file);
    FS_OpenFile((s32 *) file, path);
    packed = OS_AllocFromHeap(0, -1, 0x4000U);
    if (packed != NULL) {
        FS_SeekFile((s32 *) file, animNo * 4, 0);
        FS_ReadFile((s32 *) file, &fileOffset, 4);
        FS_SeekFile((s32 *) file, fileOffset, 0);
        FS_ReadFile((s32 *) file, packed, 0x4000);
        dataSize = *packed >> 8;
        data     = OS_AllocFromHeap(0, -1, dataSize);
        if (data != NULL) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, dataSize);
            VBlankIntrWaitInGame();
            size1                             = *data;
            src1                              = (u8 *) data + 4;
            buffer1                           = OS_AllocFromHeap(0, -1, size1);
            sFreeBattleMapSelect.previewAnims = buffer1;
            MIi_CpuCopy16((u32 *) src1, buffer1, size1);
            size2                              = *(u32 *) (src1 + size1);
            src2                               = src1 + size1 + 4;
            buffer2                            = OS_AllocFromHeap(0, -1, size2);
            sFreeBattleMapSelect.previewFrames = buffer2;
            MIi_CpuCopy16((u32 *) src2, buffer2, size2);
            size3                             = *(u32 *) (src2 + size2);
            src3                              = src2 + size2 + 4;
            buffer3                           = OS_AllocFromHeap(0, -1, size3);
            sFreeBattleMapSelect.previewCells = buffer3;
            MIi_CpuCopy16((u32 *) src3, buffer3, size3);
            size4                             = *(u32 *) (src3 + size3);
            src4                              = src3 + size3 + 4;
            buffer4                           = OS_AllocFromHeap(0, -1, size4);
            sFreeBattleMapSelect.previewParts = buffer4;
            MIi_CpuCopy16((u32 *) src4, buffer4, size4);
            size5   = *(u32 *) (src4 + size4);
            src5    = src4 + size4 + 4;
            buffer4 = (u32 *) HW_OBJ_VRAM;
            MIi_CpuCopy16((u32 *) src5, (u32 *) ((u8 *) buffer4 + 0x9F00), size5);
            MIi_CpuCopy16((u32 *) (src5 + size5 + 4), (u32 *) 0x05000340, *(u32 *) (src5 + size5));
            sFreeBattleMapSelect.previewLoaded = 1;
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile((s32 *) file);
}

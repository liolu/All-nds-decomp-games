/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u8 pad[0x14];
    void *cells;
    void *parts;
    void *anims;
    void *frames;
    u8 pad24[0x200];
    u32 flags;
} PortraitView;

extern u32 gMemoAssetPathTable[];
extern PortraitView sMemoCharacterView;

void Memo_FreeAnimData(void);
void FS_InitFile(void *);
void FS_OpenFile(void *, s32);
void *OS_AllocFromHeap(s32, s32, u32);
void FS_SeekFile(void *, s32, s32);
void FS_ReadFile(void *, void *, u32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, u32);
void VBlankIntrWaitInGame(void);
void MIi_CpuCopy16(void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
void FS_CloseFile(void *);
static inline void LoadObj(const void *src, u32 offset, u32 size) {
    MIi_CpuCopy16((void *) src, (void *) ((u8 *) HW_DB_OBJ_VRAM + offset), size);
}

void Memo_LoadCharacterPortrait(s32 idx) {
    u8 file[0x48];
    u32 off;
    u8 *raw;
    u8 *dec;
    u8 *q;
    u32 size;
    u32 len;
    u8 *dst;
    u8 *n;

    s32 fid = gMemoAssetPathTable[2];
    Memo_FreeAnimData();
    FS_InitFile(file);
    FS_OpenFile(file, fid);
    raw = OS_AllocFromHeap(0, -1, 0x8000);
    if (raw != 0) {
        FS_SeekFile(file, idx * 4, 0);
        FS_ReadFile(file, &off, 4);
        FS_SeekFile(file, off, 0);
        FS_ReadFile(file, raw, 0x8000);
        size = *(u32 *) raw >> 8;
        dec  = OS_AllocFromHeap(0, -1, size);
        if (dec != 0) {
            MI_UncompressLZ8(raw, dec);
            DC_FlushRange(dec, size);
            VBlankIntrWaitInGame();
            q                        = dec + 4;
            len                      = *(u32 *) dec;
            dst                      = OS_AllocFromHeap(0, -1, len);
            sMemoCharacterView.anims = dst;
            MIi_CpuCopy16(q, dst, len);
            n                         = q + len;
            len                       = *(u32 *) (q + len);
            q                         = n + 4;
            dst                       = OS_AllocFromHeap(0, -1, len);
            sMemoCharacterView.frames = dst;
            MIi_CpuCopy16(q, dst, len);
            n                        = q + len;
            len                      = *(u32 *) (q + len);
            q                        = n + 4;
            dst                      = OS_AllocFromHeap(0, -1, len);
            sMemoCharacterView.cells = dst;
            MIi_CpuCopy16(q, dst, len);
            n                        = q + len;
            len                      = *(u32 *) (q + len);
            q                        = n + 4;
            dst                      = OS_AllocFromHeap(0, -1, len);
            sMemoCharacterView.parts = dst;
            MIi_CpuCopy16(q, dst, len);
            n   = q + len;
            len = *(u32 *) (q + len);
            q   = n + 4;
            LoadObj(q, 0xB000, len);
            n   = q + len;
            len = *(u32 *) (q + len);
            q   = n + 4;
            MIi_CpuCopy16(q, (void *) 0x5000740, len);
            sMemoCharacterView.flags |= 0x10000;
            OS_FreeToHeap(0, -1, dec);
        }
        OS_FreeToHeap(0, -1, raw);
    }
    FS_CloseFile(file);
}

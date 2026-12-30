/* compiler: 2.0/sp1p5 -O2,p */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

typedef struct PortraitFlags {
    u32 loaded : 1;
    u32 mirrored : 1;
    u32 visible : 1;
    u32 subScreen : 1;
    u32 unk_50_4 : 28;
} PortraitFlags;
typedef struct LoadedPortrait {
    void *cells;
    void *parts;
    void *anims;
    void *choices;
    u8 unk_10[0x40];
    PortraitFlags bits;
} LoadedPortrait;
typedef struct DirtyFlag {
    u32 dirty : 1;
    u32 unk_0_1 : 31;
} DirtyFlag;
typedef struct PaletteDirtyView {
    u8 unk_0[0x1444];
    DirtyFlag main;
    u8 unk_1448[0x40c];
    DirtyFlag sub;
} PaletteDirtyView;

extern PaletteDirtyView *sEventBuffers;

void Event_FreePortrait(LoadedPortrait *);
void FS_InitFile(void *);
s32 FS_OpenFile(void *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
void FS_SeekFile(void *, s32, s32);
void FS_ReadFile(void *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, s32);
void VBlankIntrWaitInGame(void);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);
s32 FS_CloseFile(void *);

void Event_LoadPortrait(s32 portraitNo, LoadedPortrait *portrait) {
    u8 file[0x48];
    u32 fileOfs;
    s32 path;
    u32 *packed;
    u32 *data;
    u32 unpackedSize;
    u8 *p;
    u32 size;
    u8 *q;
    void *vram;

    path = gEventFilePathTable.name;
    Event_FreePortrait(portrait);
    FS_InitFile(file);
    if (FS_OpenFile(file, path) == 0) {
        return;
    }
    packed = OS_AllocFromHeap(0, -1, 0x8000);
    if (packed != NULL) {
        FS_SeekFile(file, portraitNo * 4, 0);
        FS_ReadFile(file, &fileOfs, 4);
        FS_SeekFile(file, fileOfs, 0);
        FS_ReadFile(file, packed, 0x8000);
        unpackedSize = *packed >> 8;
        data         = OS_AllocFromHeap(0, -1, unpackedSize);
        if (data != NULL) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(data, unpackedSize);
            VBlankIntrWaitInGame();
            p               = (u8 *) data + 4;
            size            = *data;
            portrait->anims = OS_AllocFromHeap(0, -1, size);
            MIi_CpuCopy16(p, portrait->anims, size);
            q                 = p + size;
            size              = *(u32 *) (p + size);
            p                 = q + 4;
            portrait->choices = OS_AllocFromHeap(0, -1, size);
            MIi_CpuCopy16(p, portrait->choices, size);
            q               = p + size;
            size            = *(u32 *) (p + size);
            p               = q + 4;
            portrait->cells = OS_AllocFromHeap(0, -1, size);
            MIi_CpuCopy16(p, portrait->cells, size);
            q               = p + size;
            size            = *(u32 *) (p + size);
            p               = q + 4;
            portrait->parts = OS_AllocFromHeap(0, -1, size);
            MIi_CpuCopy16(p, portrait->parts, size);
            q    = p + size;
            size = *(u32 *) (p + size);
            p    = q + 4;
            if (portrait->bits.subScreen == 1) {
                vram = (void *) HW_DB_OBJ_VRAM;
                if (portrait->bits.mirrored == 0) {
                    MIi_CpuCopy16(p, (u8 *) vram, size);
                } else {
                    MIi_CpuCopy16(p, (u8 *) vram + 0x4000, size);
                }
            } else {
                vram = (void *) HW_OBJ_VRAM;
                if (portrait->bits.mirrored == 0) {
                    MIi_CpuCopy16(p, (u8 *) vram, size);
                } else {
                    MIi_CpuCopy16(p, (u8 *) vram + 0x4000, size);
                }
            }
            p += size;
            size = *(u32 *) p;
            if (portrait->bits.subScreen == 1) {
                if (portrait->bits.mirrored == 0) {
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1550, size);
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1750, size);
                } else {
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1590, size);
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1790, size);
                }
                sEventBuffers->sub.dirty = 1;
            } else {
                if (portrait->bits.mirrored == 0) {
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1140, size);
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1340, size);
                } else {
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1180, size);
                    MIi_CpuCopy16(p + 4, (u8 *) sEventBuffers + 0x1380, size);
                }
                sEventBuffers->main.dirty = 1;
            }
            portrait->bits.loaded = 1;
            OS_FreeToHeap(0, -1, data);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(file);
}

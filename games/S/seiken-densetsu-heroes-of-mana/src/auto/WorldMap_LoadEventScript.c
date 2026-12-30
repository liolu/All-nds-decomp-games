#include "m2c.h"

extern s32 gWorldMapFilePathTable;
extern u8 sWorldMapActors[];
extern void FS_InitFile(void *fs);
extern s32 FS_OpenFile(void *fs, s32 id);
extern void FS_SeekFile(void *fs, u32 pos, s32 mode);
extern u32 *OS_AllocFromHeap(s32 heap, s32 size, u32 align);
extern s32 FS_ReadFile(void *fs, void *dst, u32 n);
extern void FS_CloseFile(void *fs);
extern void MI_UncompressLZ8(u32 *src, u32 *dst);
extern void DC_FlushRange(u32 *p, u32 n);
extern void OS_FreeToHeap(s32 heap, s32 unused, u32 *p);

typedef struct {
    u32 offset;
    u8 file[0x44];
    u32 pad;
} EventFile;

void WorldMap_LoadEventScript(s32 sceneNo) {
    EventFile eventFile;
    u32 *packed;
    u32 size;
    u32 *script;
    s32 path;

    path = gWorldMapFilePathTable;
    FS_InitFile(eventFile.file);
    if (FS_OpenFile(eventFile.file, path) == 0) {
        return;
    }
    packed = OS_AllocFromHeap(0, -1, 0x8000);
    if (packed != NULL) {
        FS_SeekFile(eventFile.file, sceneNo << 2, 0);
        FS_ReadFile(eventFile.file, &eventFile.offset, 4);
        FS_SeekFile(eventFile.file, eventFile.offset, 0);
        FS_ReadFile(eventFile.file, packed, 0x8000);
        size                                = packed[0] >> 8;
        script                              = OS_AllocFromHeap(0, -1, size);
        *(u32 **) (sWorldMapActors + 0x808) = script;
        if (script != NULL) {
            MI_UncompressLZ8(packed, script);
            DC_FlushRange(*(u32 **) (sWorldMapActors + 0x808), size);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(eventFile.file);
}

#include "m2c.h"

extern u8 *gEventFilePathTable;
typedef struct ScriptFileView {
    u8 unk_0[0x808];
    u8 *file;
} ScriptFileView;
extern ScriptFileView sEventScript;

void FS_InitFile(void *f);
s32 FS_OpenFile(void *f, u8 *path);
void FS_SeekFile(void *f, s32 pos, s32 whence);
void FS_ReadFile(void *f, void *buf, s32 n);
void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void MI_UncompressLZ8(void *src, void *dst);
void DC_FlushRange(void *packed, s32 n);
void OS_FreeToHeap(u32 a, s32 b, void *packed);
s32 FS_CloseFile(void *f);

void Event_LoadEventScript(s32 eventNo) {
    u32 fileOfs;
    u8 handle[0x48];
    u8 *path;
    u8 *packed;
    u8 *data;
    u32 size;

    path = gEventFilePathTable;
    FS_InitFile(handle);
    if (FS_OpenFile(handle, path) == 0) {
        return;
    }
    packed = OS_AllocFromHeap(0, -1, 0x8000);
    if (packed != NULL) {
        FS_SeekFile(handle, eventNo << 2, 0);
        FS_ReadFile(handle, &fileOfs, 4);
        FS_SeekFile(handle, fileOfs, 0);
        FS_ReadFile(handle, packed, 0x8000);
        size              = *(u32 *) packed >> 8;
        data              = OS_AllocFromHeap(0, -1, size);
        sEventScript.file = data;
        if (data != NULL) {
            MI_UncompressLZ8(packed, data);
            DC_FlushRange(sEventScript.file, size);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(handle);
}

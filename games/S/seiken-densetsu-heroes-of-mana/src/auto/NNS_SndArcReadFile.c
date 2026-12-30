#include "m2c.h"

typedef struct SndArcFileInfo {
    s32 offset;
    s32 size;
    void *address;
    u32 reserved;
} SndArcFileInfo;

typedef struct SndArcFat {
    u8 pad_0[0x8];
    u32 count;
    SndArcFileInfo files[1];
} SndArcFat;

typedef struct SndArc {
    u8 pad_0[0x34];
    u8 file[0x50];
    SndArcFat *fat;
} SndArc;

s32 FS_ReadFile(void *, s32, u32);
s32 FS_SeekFile(void *, s32, s32);
extern SndArc *sCurrent;

s32 NNS_SndArcReadFile(u32 fileId, s32 buffer, u32 size, s32 offset) {
    u32 remaining;
    u32 len;
    SndArcFileInfo *fileInfo;
    SndArcFat *fat;
    SndArc *arc;

    len = size;
    arc = sCurrent;
    fat = arc->fat;
    if (fileId >= fat->count) {
        return -1;
    }
    fileInfo  = &fat->files[fileId];
    remaining = fileInfo->size - offset;
    if (len > remaining) {
        len = remaining;
    }
    if (FS_SeekFile(arc->file, fileInfo->offset + offset, 0) == 0) {
        return -1;
    }
    return FS_ReadFile(arc->file, buffer, len);
}

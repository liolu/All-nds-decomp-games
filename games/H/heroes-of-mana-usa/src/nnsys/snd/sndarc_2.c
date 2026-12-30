#include "m2c.h"

typedef struct SndArcFileInfo {
    u32 offset;
    u32 size;
    void *address;
    u32 reserved;
} SndArcFileInfo;

typedef struct SndArcFat {
    u8 pad_0[0x8];
    u32 count;
    SndArcFileInfo files[1];
} SndArcFat;

typedef struct SndArc {
    u8 pad_0[0x84];
    SndArcFat *fat;
} SndArc;

extern SndArc *sCurrent;

s32 NNS_SndArcGetFileSize(u32 fileId) {
    SndArcFat *fat;

    fat = sCurrent->fat;
    if (fileId >= fat->count) {
        return 0;
    }
    return fat->files[fileId].size;
}

s32 NNS_SndArcGetFileOffset(u32 fileId) {
    SndArcFat *fat;

    fat = sCurrent->fat;
    if (fileId >= fat->count) {
        return 0;
    }
    return fat->files[fileId].offset;
}

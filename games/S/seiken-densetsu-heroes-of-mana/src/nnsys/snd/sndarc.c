#include "m2c.h"

typedef struct SndArcFileInfo {
    u32 offset;
    u32 size;
    s32 address;
    u32 reserved;
} SndArcFileInfo;

typedef struct SndArcFat {
    u8 pad_0[0x8];
    u32 count;
    SndArcFileInfo files[1];
} SndArcFat;

typedef struct SndArcFileID {
    s32 archive;
    s32 fileNo;
} SndArcFileID;

typedef struct SndArc {
    u8 pad_0[0x7C];
    SndArcFileID fileId;
    SndArcFat *fat;
} SndArc;

extern SndArc *sCurrent;

void NNS_SndArcSetFileAddress(s32 fileId, s32 address) {
    sCurrent->fat->files[fileId].address = address;
}

s32 NNS_SndArcGetFileAddress(u32 fileId) {
    SndArcFat *fat;

    fat = sCurrent->fat;
    if (fileId >= fat->count) {
        return 0;
    }
    return fat->files[fileId].address;
}

void NNS_SndArcGetFileID(SndArcFileID *fileId) {
    *fileId = sCurrent->fileId;
}

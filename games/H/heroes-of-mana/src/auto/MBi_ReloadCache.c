#include "m2c.h"

typedef struct MBiSegment {
    s32 romOffset;
    s32 length;
    s32 buffer;
    s32 state;
} MBiSegment;

typedef struct MBiArchiveName {
    u8 pad_0[0x10];
    u8 name[0x4];
    s32 nameLength;
} MBiArchiveName;

typedef struct MBiCache {
    u8 pad_0[0x10];
    MBiSegment *segment;
    MBiArchiveName *source;
} MBiCache;

s32 FS_FindArchive(void *, s32);
s32 FS_OpenFileDirect(s32 *, s32, s32, s32, s32);
s32 OS_Terminate();
s32 FS_InitFile(s32 *);
s32 FS_CloseFile(s32 *);
s32 FS_ReadFile(s32 *, s32, s32);

void MBi_ReloadCache(MBiCache *cache) {
    u8 file[0x48];
    MBiSegment *segment;
    MBiArchiveName *source;
    s32 romOffset;

    source  = cache->source;
    segment = cache->segment;
    FS_InitFile((s32 *) file);
    romOffset = segment->romOffset;
    if (FS_OpenFileDirect((s32 *) file, FS_FindArchive(source->name, source->nameLength), romOffset,
                          romOffset + segment->length, -1) != 0) {
        if (segment->length == FS_ReadFile((s32 *) file, segment->buffer, segment->length)) {
            segment->state = 2;
        }
        FS_CloseFile((s32 *) file);
    }
    if (segment->state == 2) {
        return;
    }
    OS_Terminate();
}

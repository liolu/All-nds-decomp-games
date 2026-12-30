#include "m2c.h"
typedef struct {
    u8 unk_00[0x48];
} FSFile;
typedef struct {
    u32 offset;
    u32 size;
} ArchiveEntryInfo;
typedef struct {
    s32 unk_00;
    s32 entryIndex;
    u32 size;
    void *data;
} ArchiveResData;
extern char data_ov004_020cf804[];
extern char data_ov004_020cf81c[];
void FS_InitFile(FSFile *);
void FS_OpenFile(FSFile *, char *);
void FS_SeekFile(FSFile *, s32, s32);
void FS_ReadFile(FSFile *, void *, s32);
void FS_CloseFile(FSFile *);
void *MSL_OperatorNewArray(u32);
s32 ArchiveRes_ReadEntry(ArchiveResData *res, s32 entryIndex) {
    ArchiveEntryInfo entry;
    FSFile tableFile;
    FSFile archiveFile;
    u32 offset;
    u32 size;
    void *data;
    res->entryIndex = entryIndex;
    FS_InitFile(&tableFile);
    FS_OpenFile(&tableFile, data_ov004_020cf804);
    FS_SeekFile(&tableFile, entryIndex * 8, 0);
    FS_ReadFile(&tableFile, &entry, 8);
    FS_CloseFile(&tableFile);
    size   = entry.size;
    offset = entry.offset;
    data   = MSL_OperatorNewArray(size);
    FS_InitFile(&archiveFile);
    FS_OpenFile(&archiveFile, data_ov004_020cf81c);
    FS_SeekFile(&archiveFile, offset, 0);
    FS_ReadFile(&archiveFile, data, size);
    FS_CloseFile(&archiveFile);
    res->data = data;
    res->size = size;
    return 1;
}

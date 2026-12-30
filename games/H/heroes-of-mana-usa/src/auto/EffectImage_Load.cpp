#include "m2c.h"

struct CompressedFile {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void Load(void *);
    virtual s32 GetSize();
    virtual s32 GetData();
};

extern "C" {
void ArchiveRes_ReadEntry(void *, s32);
void ArchiveRes_MakeBlob(void *, void *);
void ArchiveRes_FreeBuffer(void *);

s32 EffectImage_Load(u8 *self, s32 entryIndex) {
    s32 blob[3];
    CompressedFile *file;

    ArchiveRes_ReadEntry(self, entryIndex);
    ArchiveRes_MakeBlob(blob, self);
    file = (CompressedFile *) (self + 0x10);
    file->Load(blob);
    ArchiveRes_FreeBuffer(self);
    *(s32 *) (self + 0x20) = ((CompressedFile *) (self + 0x10))->GetSize();
    *(s32 *) (self + 0x1C) = ((CompressedFile *) (self + 0x10))->GetData();
    return 1;
}
}

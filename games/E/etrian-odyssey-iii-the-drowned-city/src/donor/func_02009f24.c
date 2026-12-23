/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020091c0 from z148-crazy-machines/src/donor/func_020091c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef struct RomFileProperty {
    u32 ownId;
    u32 top;
    u32 bottom;
    u32 pos;
} RomFileProperty;
typedef struct RomFile {
    struct RomFile *next;
    RomFileProperty *userdata;
    void *arc;
    u32 stat;
    u8 pad_10[0x10];
    RomFileProperty prop;
    void *openArc;
    u32 openFileId;
} RomFile;
extern int func_02009b7c(RomFile *file, int command, BOOL blocking);
int func_02009f24(void *arc, RomFile *file, u32 fileId, u32 mode) {
    int result;

    file->openFileId = fileId;
    file->openArc    = arc;
    result           = func_02009b7c(file, 6, 1);
    if (result != 0) {
        return result;
    }
    file->stat |= 0x10;
    file->stat &= ~0x20;
    file->userdata = &file->prop;
    file->arc      = arc;
    return result;
}

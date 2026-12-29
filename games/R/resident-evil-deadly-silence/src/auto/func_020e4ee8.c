/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 top;
    s32 bottom;
    u8 unk_28[0x1C];
} FsFile;

typedef struct {
    s8 used;
    s8 stat;
    u8 unk_02[2];
    FsFile file;
    s32 unk48;
    s32 sctLen;
    s32 fileLen;
    s32 fileSct;
    s32 pos;
    s32 unk5C;
    s32 unk60;
    u8 pad64[8];
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 index;
} File;

void func_020e543c(s32 a, char *msg);

void func_020e4aac(void);
void func_020e4a9c(void);
s32 func_02109344(FsFile *file, s32 ofst, s32 org);

s32 func_020e4ee8(File *f, s32 ofst, s32 org) {
    s32 pos = 0;

    if (f == 0) {
        func_020e543c(0, data_02130940);
        return 0;
    }
    func_020e4aac();
    if (org == 0) {
        pos = ofst;
    } else if (org == 2) {
        pos = f->fileSct + ofst;
    } else if (org == 1) {
        pos = f->pos + ofst;
    }
    pos    = pos < f->fileSct ? pos : f->fileSct;
    pos    = pos > 0 ? pos : 0;
    f->pos = pos;
    func_020e4a9c();
    func_02109344(&f->file, f->pos * f->sctLen, 0);
    return f->pos;
}

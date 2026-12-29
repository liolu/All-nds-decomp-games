/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern char data_02130958[];
extern char data_02130980[];
extern char data_021309a8[];
extern char data_021309dc[];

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

extern File data_021528c0[4];
void func_020e531c(char *dst, char *src);
void func_02109838(FsFile *file);
s32 func_021094e8(FsFile *file, char *path);

File *func_020e4fc8(char *fname, void *atr, s32 rw) {
    char path[0x200];
    File *f;
    s32 i;

    if (fname == 0) {
        func_020e543c(0, data_02130958);
        return 0;
    }
    if (rw != 0) {
        func_020e543c(0, data_02130980);
        return 0;
    }
    for (i = 0; i < 4; i++) {
        f = &data_021528c0[i];
        if (f->used == 0) {
            break;
        }
    }
    if (i == 4) {
        func_020e543c(0, data_021309a8);
        return 0;
    }
    f->index = i;
    func_020e531c(path, fname);
    func_02109838(&f->file);
    if (func_021094e8(&f->file, path) == 0) {
        func_020e543c(0, data_021309dc);
        return 0;
    }
    f->fileLen = f->file.bottom - f->file.top;
    f->sctLen  = 0x800;
    f->fileSct = f->fileLen / f->sctLen + (f->fileLen % f->sctLen > 0 ? 1 : 0);
    f->pos     = 0;
    f->unk48   = 0;
    f->unk60   = 0;
    f->unk5C   = 0;
    f->stat    = 0;
    f->used    = 1;
    f->unk6C   = 0;
    f->unk70   = 0;
    return f;
}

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

void func_020e4c50(File *f, s32 sctLen) {
    s32 pos;

    if (f == 0) {
        func_020e543c(0, data_0213084c);
        return;
    }
    if (sctLen % 32 != 0) {
        func_020e543c(0, data_02130864);
        return;
    }
    pos        = f->pos * f->sctLen;
    f->sctLen  = sctLen;
    f->fileSct = f->fileLen / f->sctLen + (f->fileLen % f->sctLen > 0 ? 1 : 0);
    f->pos     = pos / f->sctLen;
    f->unk5C   = f->unk60 * f->sctLen;
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct MemFile {
    s8 used;
    s8 stat;
    s32 sectorSize;
    s32 f8;
    s32 total;
    s32 pos;
    s32 readBytes;
    s32 readSectors;
    s32 file[5];
    s32 offset;
    s32 size;
} MemFile;

void func_020e8720(MemFile *self, const char *msg);
void func_020e8788(void);
void func_020e877c(void);
u8 *func_020e861c(s32 *file, s32 *size);
void *func_02110374(void *dst, const void *src, u32 size);
void *func_0211035c(void *dst, s32 v, u32 size);

s32 func_020e8188(MemFile *self, s32 nsct, u8 *buf) {
    s32 offset;
    s32 size;
    s32 avail;
    s32 n;
    u8 *src;

    if (self == 0) {
        func_020e8720(0, data_0213125c);
        return 0;
    }
    if (nsct < 0) {
        func_020e8720(self, data_02131278);
        return 0;
    }
    if (buf == 0) {
        func_020e8720(self, data_02131298);
        return 0;
    }
    if (nsct == 0) {
        self->stat = 1;
        return 0;
    }
    if (self->stat == 2) {
        return 0;
    }
    func_020e8788();
    self->readBytes = 0;
    if (nsct >= self->total - self->pos) {
        nsct = self->total - self->pos;
    }
    self->readSectors = nsct;
    offset            = self->pos * self->sectorSize;
    size              = self->readSectors * self->sectorSize;
    if (size == 0) {
        self->stat = 1;
        func_020e877c();
        return 0;
    }
    self->offset = offset;
    self->size   = size;
    self->stat   = 2;
    src          = func_020e861c(self->file, &avail);
    n            = avail - self->offset;
    if (self->size <= n) {
        n = self->size;
    }
    func_020e877c();
    func_02110374(buf, src + self->offset, self->size);
    func_0211035c(buf + n, 0, self->size - n);
    func_020e8788();
    self->readBytes = self->readSectors * self->sectorSize;
    self->pos += self->readSectors;
    self->stat = 1;
    func_020e877c();
    return self->readSectors;
}

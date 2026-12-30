#include "m2c.h"
typedef struct {
    u8 b[0x48];
} F;
typedef struct {
    u32 off;
    u32 size;
} Hdr;
typedef struct {
    s32 pad;
    s32 idx;
    u32 size;
    void *data;
} O;
extern char data_ov004_020cf824[];
extern char data_ov004_020cf83c[];
void FS_InitFile(F *);
void FS_OpenFile(F *, char *);
void FS_SeekFile(F *, s32, s32);
void FS_ReadFile(F *, void *, s32);
void FS_CloseFile(F *);
void *MSL_OperatorNewArray(u32);
s32 ArchiveRes_ReadEntry(O *o, s32 idx) {
    Hdr h;
    F f1;
    F f2;
    u32 off;
    u32 size;
    void *buf;
    o->idx = idx;
    FS_InitFile(&f1);
    FS_OpenFile(&f1, data_ov004_020cf824);
    FS_SeekFile(&f1, idx * 8, 0);
    FS_ReadFile(&f1, &h, 8);
    FS_CloseFile(&f1);
    size = h.size;
    off  = h.off;
    buf  = MSL_OperatorNewArray(size);
    FS_InitFile(&f2);
    FS_OpenFile(&f2, data_ov004_020cf83c);
    FS_SeekFile(&f2, off, 0);
    FS_ReadFile(&f2, buf, size);
    FS_CloseFile(&f2);
    o->data = buf;
    o->size = size;
    return 1;
}

/* near start: 32 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct FSFile {
    u8 pad[0x24];
    u32 a;
    u32 b;
    u8 pad2[0x1c];
} FSFile;
typedef struct Dst {
    u8 pad[0x80];
    void *p80;
    void *p84;
    void *p88;
    void *p8c;
    u32 f90;
} Dst;

extern struct {
    u32 pad[3];
    s32 file;
} data_ov117_020eacb0;
extern Dst data_ov117_020ec010;

void Memo_FreeAnimData(void);
void FS_InitFile(FSFile *);
void FS_OpenFile(FSFile *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
void DC_FlushRange(void *, s32);
void FS_SeekFile(FSFile *, s32, s32);
void FS_ReadFile(FSFile *, void *, s32);
void MIi_CpuCopy16(void *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void FS_CloseFile(FSFile *);

void Memo_LoadMonsterSprite(s32 arg) {
    u32 off;
    u32 size;
    FSFile f;
    s32 len;
    void *buf;

    len = data_ov117_020eacb0.file;
    Memo_FreeAnimData();
    FS_InitFile(&f);
    FS_OpenFile(&f, len);
    len = f.b - f.a;
    buf = OS_AllocFromHeap(0, -1, 0x10000);
    DC_FlushRange(buf, len);
    FS_SeekFile(&f, arg * 4, 0);
    FS_ReadFile(&f, &off, 4);
    FS_SeekFile(&f, off, 0);
    FS_ReadFile(&f, &size, 4);
    data_ov117_020ec010.p88 = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&f, data_ov117_020ec010.p88, size);
    FS_ReadFile(&f, &size, 4);
    data_ov117_020ec010.p8c = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&f, data_ov117_020ec010.p8c, size);
    FS_ReadFile(&f, &size, 4);
    data_ov117_020ec010.p80 = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&f, data_ov117_020ec010.p80, size);
    FS_ReadFile(&f, &size, 4);
    data_ov117_020ec010.p84 = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&f, data_ov117_020ec010.p84, size);
    FS_ReadFile(&f, &size, 4);
    FS_ReadFile(&f, buf, size);
    {
        u8 *vr = (u8 *) 0x6600000;
        MIi_CpuCopy16(buf, (s32) (vr + 0xae00), size);
    }
    FS_ReadFile(&f, &size, 4);
    FS_ReadFile(&f, buf, size);
    MIi_CpuCopy16(buf, 0x5000760, size);
    OS_FreeToHeap(0, -1, buf);
    FS_CloseFile(&f);
    data_ov117_020ec010.f90 |= 2;
}

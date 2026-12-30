/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x24];
    u32 start;
    u32 end;
    u8 unk_2c[0x48 - 0x2C];
} FSFile;

typedef struct {
    u8 unk_0[0x410];
    u32 flags;
    u8 unk_414[4];
    void *scr0;
    void *scr1;
    void *scr2;
    void *scr3;
    u8 tbl0[0x100];
    u8 tbl1[0x100];
    u8 tbl2[0x100];
    u8 tbl3[0x100];
    u8 tbl4[0x200];
    void *t0;
    void *t1;
    void *t2;
    void *t3;
} Glob;

typedef struct {
    u32 a;
    u32 b;
} Pair;

extern char *data_ov113_020e48c0;
extern Glob data_ov113_020e4944;

void FS_InitFile(FSFile *f);
s32 FS_OpenFile(FSFile *f, char *name);
void *OS_AllocFromHeap(s32 a, s32 b, u32 size);
void FS_ReadFile(FSFile *f, void *dst, u32 size);
void MI_UncompressLZ8(const void *src, void *dst);
void DC_FlushRange(const void *p, u32 size);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void MIi_CpuClear16(u16 v, void *dst, u32 size);
void *G2_GetBG1CharPtr(void);
void *G2S_GetBG1CharPtr(void);
void *G2S_GetBG3ScrPtr(void);
void *G2_GetBG3ScrPtr(void);
void OS_FreeToHeap(s32 a, s32 b, void *p);
void FS_CloseFile(FSFile *f);

void Title_LoadAssets(void) {
    FSFile file;
    char *name;
    u32 size;
    u8 *a;
    u8 *b;
    u32 usize;
    u32 *p;
    s32 n;

    name = data_ov113_020e48c0;
    FS_InitFile(&file);
    if (FS_OpenFile(&file, name) == 0) {
        return;
    }
    size = file.end - file.start;
    a    = OS_AllocFromHeap(0, -1, size);
    if (a != NULL) {
        FS_ReadFile(&file, a, size);
        usize = *(u32 *) a >> 8;
        b     = OS_AllocFromHeap(0, -1, usize);
        if (b != NULL) {
            MI_UncompressLZ8(a, b);
            DC_FlushRange(b, usize);
            MIi_CpuCopy16(b, (void *) 0x05000000, 0x200);
            MIi_CpuCopy16(b, (void *) 0x05000400, 0x200);
            MIi_CpuCopy16(b + 0x200, (void *) 0x05000200, 0x200);
            MIi_CpuCopy16(b + 0x400, G2_GetBG1CharPtr(), 0x8000);
            MIi_CpuCopy16(b + 0x400, G2S_GetBG1CharPtr(), 0x8000);
            MIi_CpuCopy16(b + 0x8400, (void *) 0x06400000, 0x8000);
            MIi_CpuCopy16(b + 0x10C00, G2S_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(b + 0x11400, G2_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(b + 0x14400, data_ov113_020e4944.scr0, 0x800);
            MIi_CpuCopy16(b + 0x14C00, data_ov113_020e4944.scr1, 0x800);
            MIi_CpuCopy16(b + 0x10400, data_ov113_020e4944.scr2, 0x800);
            MIi_CpuCopy16(b + 0x15400, data_ov113_020e4944.scr3, 0x800);
            MIi_CpuCopy16(b + 0x15C00, data_ov113_020e4944.tbl0, 0x100);
            MIi_CpuCopy16(b + 0x15D00, data_ov113_020e4944.tbl1, 0x100);
            MIi_CpuCopy16(b + 0x15E00, data_ov113_020e4944.tbl2, 0x100);
            MIi_CpuCopy16(b + 0x15F00, data_ov113_020e4944.tbl3, 0x100);
            MIi_CpuCopy16(b + 0x16000, data_ov113_020e4944.tbl4, 0x200);
            MIi_CpuCopy16(b + 0x16200, (void *) 0x05000600, 0x200);
            MIi_CpuCopy16(b + 0x16400, (void *) 0x06600000, 0xD600);
            p                      = (u32 *) (b + 0x23A00);
            n                      = *p++;
            data_ov113_020e4944.t0 = OS_AllocFromHeap(0, -1, n * sizeof(u32));
            MIi_CpuCopy16(p, data_ov113_020e4944.t0, n * sizeof(u32));
            p += n * sizeof(u32) / sizeof(u32);
            n                      = *p++;
            data_ov113_020e4944.t1 = OS_AllocFromHeap(0, -1, n * sizeof(Pair));
            MIi_CpuCopy16(p, data_ov113_020e4944.t1, n * sizeof(Pair));
            p += n * sizeof(Pair) / sizeof(u32);
            n                      = *p++;
            data_ov113_020e4944.t2 = OS_AllocFromHeap(0, -1, n * sizeof(u32));
            MIi_CpuCopy16(p, data_ov113_020e4944.t2, n * sizeof(u32));
            p += n * sizeof(u32) / sizeof(u32);
            n                      = *p++;
            data_ov113_020e4944.t3 = OS_AllocFromHeap(0, -1, n * sizeof(u32));
            MIi_CpuCopy16(p, data_ov113_020e4944.t3, n * sizeof(u32));
            data_ov113_020e4944.flags |= 0x1000;
            MIi_CpuClear16(0, (void *) 0x05000480, 0x80);
            OS_FreeToHeap(0, -1, b);
        }
        OS_FreeToHeap(0, -1, a);
    }
    FS_CloseFile(&file);
}

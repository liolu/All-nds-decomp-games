/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    void *p[4];
    u8 unk_2[0x12c];
    u32 f0 : 11;
    u32 f11 : 1;
    u32 f12 : 20;
} W;

void Story_DrawChapterTitle();
void FS_InitFile();
void FS_OpenFile();
void *OS_AllocFromHeap();
void FS_SeekFile();
void FS_ReadFile();
void MI_UncompressLZ8();
void DC_FlushRange();
void VBlankIntrWaitInGame();
void MIi_CpuCopy16();
void MIi_CpuClear16();
void *G2_GetBG1CharPtr();
void *G2_GetBG0ScrPtr();
void *G2_GetBG1ScrPtr();
void *G2_GetBG2ScrPtr();
void *G2_GetBG3ScrPtr();
void OS_FreeToHeap();
s32 FS_CloseFile();
void Story_LoadWorldMap();

extern s32 data_ov118_020e3080;
extern u8 data_ov118_020e32e0[];
extern u8 data_ov118_020e31e0[];
extern W data_ov118_020e31c0;

static inline void *Alloc(u32 size) {
    return OS_AllocFromHeap(0, -1, size);
}
static inline void Copy(const void *src, void *dst, u32 size) {
    MIi_CpuCopy16(src, dst, size);
}
void Story_LoadChapter(s32 a, s32 b) {
    u8 file[0x48];
    s32 name = data_ov118_020e3080;
    u32 n3;
    u32 n1;
    u32 n2;
    u32 size;
    u8 *dec;
    void *buf;
    u32 *p;
    u32 hdr;
    u32 n0;
    Story_DrawChapterTitle(a, b);
    if (a != 0) {
        a--;
    }
    FS_InitFile(file);
    FS_OpenFile(file, name);
    buf = OS_AllocFromHeap(0, -1, 0x10000);
    if (buf != 0) {
        FS_SeekFile(file, a * 4, 0);
        FS_ReadFile(file, &hdr, 4);
        FS_SeekFile(file, hdr, 0);
        FS_ReadFile(file, buf, 0x10000);
        size = *(u32 *) buf >> 8;
        dec  = Alloc(size);
        if (dec != 0) {
            MI_UncompressLZ8(buf, dec);
            DC_FlushRange(dec, size);
            VBlankIntrWaitInGame();
            Copy(dec, (void *) 0x5000000, 0x200);
            Copy(dec + 0x60, data_ov118_020e32e0, 0x20);
            MIi_CpuClear16(0, (void *) 0x5000060, 0x20);
            Copy(dec + 0x200, data_ov118_020e31e0, 0x100);
            Copy(dec + 0x400, (void *) 0x5000200, 0x200);
            Copy(dec + 0x600, G2_GetBG1CharPtr(), 0x4000);
            Copy(dec + 0x4600, (void *) 0x6400000, 0x4400);
            Copy(dec + 0x8a00, G2_GetBG0ScrPtr(), 0x800);
            Copy(dec + 0x9200, G2_GetBG1ScrPtr(), 0x1000);
            Copy(dec + 0xa200, G2_GetBG2ScrPtr(), 0x800);
            Copy(dec + 0xaa00, G2_GetBG3ScrPtr(), 0x800);
            p    = (u32 *) (dec + 0xb200);
            n0   = *p++;
            size = n0;
            size *= 4;
            data_ov118_020e31c0.p[0] = Alloc(size);
            Copy(p, data_ov118_020e31c0.p[0], size);
            p += n0;
            n1   = *p++;
            size = n1;
            size *= 8;
            data_ov118_020e31c0.p[1] = Alloc(size);
            Copy(p, data_ov118_020e31c0.p[1], size);
            p += size / 4;
            n2   = *p++;
            size = n2;
            size *= 4;
            data_ov118_020e31c0.p[2] = Alloc(size);
            Copy(p, data_ov118_020e31c0.p[2], size);
            p += n2 * 4 / 4;
            n3   = *p++;
            size = n3;
            size *= 4;
            data_ov118_020e31c0.p[3] = Alloc(size);
            Copy(p, data_ov118_020e31c0.p[3], size);
            data_ov118_020e31c0.f11 = 1;
            OS_FreeToHeap(0, -1, dec);
        }
        OS_FreeToHeap(0, -1, buf);
    }
    FS_CloseFile(file);
    Story_LoadWorldMap(b);
}

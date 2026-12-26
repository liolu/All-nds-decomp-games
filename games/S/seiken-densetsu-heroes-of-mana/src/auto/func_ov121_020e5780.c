/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x24];
    u32 top;
    u32 bottom;
    u8 unk_2c[0x48 - 0x2C];
} FSFile;

typedef struct {
    u32 flags;
    u8 unk_4[0x748 - 4];
    void *p748;
    void *p74c;
    void *p750;
    void *p754;
} Obj6608;

typedef struct {
    u8 unk_0[0xA50];
    void *bg[11];
} Obj6d60;

void func_ov121_020e5698(void);
void func_02014788(FSFile *);
s32 FS_OpenFile(FSFile *, s32);
void *func_0200f948(s32, s32, u32);
void func_020142b4(FSFile *, void *, u32);
void MI_UncompressLZ8(const void *, void *);
void DC_FlushRange(const void *, u32);
void MIi_CpuCopy16(const void *, void *, u32);
static inline void MI_CpuCopy16(const void *src, void *dst, u32 size) {
    MIi_CpuCopy16(src, dst, size);
}
void *func_0200ab0c(void);
void *func_0200ab40(void);
void *func_0200aaec(void);
void *G2S_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG3ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG3ScrPtr(void);
void func_ov121_020e571c(void *, s32);
s32 func_ov121_020e5754(void *, void *);
void OS_FreeToHeap(s32, s32, void *);
void func_020143f0(FSFile *);

extern s32 data_ov121_020f0760;
extern Obj6608 data_ov121_020f1408;
extern Obj6d60 data_ov121_020f1b60;

void func_ov121_020e5780(void) {
    FSFile file;
    u8 *va;
    u8 *vb;
    s32 id;
    u8 *buf;
    u32 *comp;
    u32 size;
    u32 usize;
    s32 i;
    s32 off;
    u32 *p;
    u32 n;
    u32 bytes;

    id = data_ov121_020f0760;
    func_ov121_020e5698();
    func_02014788(&file);
    if (FS_OpenFile(&file, id) == 0) {
        return;
    }
    size = file.bottom - file.top;
    comp = func_0200f948(0, -1, size);
    if (comp != NULL) {
        func_020142b4(&file, comp, size);
        usize = *comp >> 8;
        buf   = func_0200f948(0, -1, usize);
        if (buf != NULL) {
            va = (u8 *) 0x06400000;
            vb = (u8 *) 0x06600000;
            MI_UncompressLZ8(comp, buf);
            DC_FlushRange(buf, usize);
            MI_CpuCopy16(buf, (void *) 0x05000000, 0x200);
            MI_CpuCopy16(buf, (void *) 0x05000400, 0x200);
            MI_CpuCopy16(buf + 0x200, (void *) 0x05000200, 0x200);
            MI_CpuCopy16(buf + 0x200, (void *) 0x05000600, 0x200);
            MI_CpuCopy16(buf + 0x400, func_0200ab0c(), 0x8000);
            MI_CpuCopy16(buf + 0x400, func_0200ab40(), 0x8000);
            MI_CpuCopy16(buf + 0x400, func_0200aaec(), 0x8000);
            MI_CpuCopy16(buf + 0x400, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(buf + 0x8400, va, 0xcc00);
            MI_CpuCopy16(buf + 0x8400, vb, 0xcc00);
            MI_CpuCopy16(buf + 0x8400, vb + 0x10000, 0xcc00);
            MI_CpuCopy16(buf + 0x16800, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x15800, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x16800, (u8 *) G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x15800, (u8 *) G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x16000, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x15000, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x16000, (u8 *) G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x15000, (u8 *) G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x17000, data_ov121_020f1b60.bg[0], 0x800);
            MI_CpuCopy16(buf + 0x17800, data_ov121_020f1b60.bg[1], 0x800);
            MI_CpuCopy16(buf + 0x18000, data_ov121_020f1b60.bg[2], 0x800);
            MI_CpuCopy16(buf + 0x18800, data_ov121_020f1b60.bg[3], 0x800);
            MI_CpuCopy16(buf + 0x19000, data_ov121_020f1b60.bg[4], 0x800);
            MI_CpuCopy16(buf + 0x19800, data_ov121_020f1b60.bg[5], 0x800);
            MI_CpuCopy16(buf + 0x1A000, data_ov121_020f1b60.bg[6], 0x800);
            MI_CpuCopy16(buf + 0x1A800, data_ov121_020f1b60.bg[7], 0x800);
            MI_CpuCopy16(buf + 0x1B000, data_ov121_020f1b60.bg[8], 0x800);
            MI_CpuCopy16(buf + 0x1B800, data_ov121_020f1b60.bg[9], 0x800);
            for (i = 0, off = 0; i < 16; i++, off += 0x20) {
                func_ov121_020e571c(buf + 0x1c000 + off, i);
            }
            func_ov121_020e5754(buf + 0x1c200, va + 0xFE00);
            p                        = (u32 *) (buf + 0x1c280);
            n                        = *p++;
            bytes                    = n * 4;
            data_ov121_020f1408.p748 = func_0200f948(0, -1, bytes);
            MI_CpuCopy16(p, data_ov121_020f1408.p748, bytes);
            p += n * 4 / sizeof(u32);
            n                        = *p++;
            bytes                    = n * 8;
            data_ov121_020f1408.p74c = func_0200f948(0, -1, bytes);
            MI_CpuCopy16(p, data_ov121_020f1408.p74c, bytes);
            p += n * 8 / sizeof(u32);
            n                        = *p++;
            bytes                    = n * 4;
            data_ov121_020f1408.p750 = func_0200f948(0, -1, bytes);
            MI_CpuCopy16(p, data_ov121_020f1408.p750, bytes);
            p += n * 4 / sizeof(u32);
            n                        = *p * 4;
            data_ov121_020f1408.p754 = func_0200f948(0, -1, n);
            MI_CpuCopy16(p + 1, data_ov121_020f1408.p754, n);
            data_ov121_020f1408.flags |= 2;
            OS_FreeToHeap(0, -1, buf);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    func_020143f0(&file);
}

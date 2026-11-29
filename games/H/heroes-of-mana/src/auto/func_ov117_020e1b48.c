/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct FileInfo {
    u8 pad[0x24];
    u32 start;
    u32 end;
    u8 pad2[0x1c];
} FileInfo;

typedef struct Gfx {
    u8 pad0[0x10];
    void *p10;
    u8 pad14[0xa80];
    void *a94;
    void *a98;
    void *a9c;
    void *aa0;
    void *aa4;
    void *aa8;
    void *aac;
} Gfx;

void func_02013190(void *);
s32 FS_OpenFile(void *, s32);
void *func_0200ed38(u32, s32, s32);
s32 func_0201360c(void *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
static inline void MI_CpuCopy16(void *src, void *dst, s32 size) {
    MIi_CpuCopy16(src, dst, size);
}
u8 *func_0200aaa4(void);
u8 *func_0200aad8(void);
u8 *G2S_GetBG2CharPtr(void);
u8 *func_0200aa84(void);
u8 *func_0200a80c(void);
u8 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG3ScrPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG3ScrPtr(void);
void OS_FreeToHeap(u32, s32, void *);
void func_020134b8(void *);

extern s32 data_ov117_020efbb0;
extern u8 data_ov117_020f1314;
extern Gfx data_ov117_020f23e0;

void func_ov117_020e1b48(void) {
    FileInfo fi;
    u8 *comp;
    u8 *raw;
    s32 size;
    s32 name;
    u8 *vb;
    u32 rawSize;

    name = data_ov117_020efbb0;
    func_02013190(&fi);
    if (FS_OpenFile(&fi, name) == 0) {
        return;
    }
    size = fi.end - fi.start;
    comp = func_0200ed38(0, -1, size);
    if (comp != 0) {
        func_0201360c(&fi, comp, size);
        rawSize = *(u32 *) comp >> 8;
        raw     = func_0200ed38(0, -1, rawSize);
        if (raw != 0) {
            vb = (u8 *) 0x6600000;
            MI_UncompressLZ8(comp, raw);
            DC_FlushRange(raw, rawSize);
            MI_CpuCopy16(raw, (void *) 0x5000000, 0x200);
            MI_CpuCopy16(raw, (void *) 0x5000400, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) 0x5000200, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) 0x5000600, 0x200);
            MI_CpuCopy16(raw + 0x800, func_0200aaa4(), 0x8000);
            MI_CpuCopy16(raw + 0x800, func_0200aad8(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x800, func_0200aa84(), 0x8000);
            MI_CpuCopy16(raw + 0x7800, data_ov117_020f23e0.p10, 0x800);
            MI_CpuCopy16(raw + 0x8800, (void *) 0x6400000, 0xd800);
            MI_CpuCopy16(raw + 0x8800, vb + 0x10000, 0xd800);
            MI_CpuCopy16(raw + 0x8800, vb, 0xd800);
            MI_CpuCopy16(raw + 0x16000, func_0200a80c(), 0x800);
            MI_CpuCopy16(raw + 0x16800, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x17000, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x16800, G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x17000, G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x17800, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x18000, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x17800, G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x18000, G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x18800, data_ov117_020f23e0.a94, 0x800);
            MI_CpuCopy16(raw + 0x19000, data_ov117_020f23e0.a98, 0x800);
            MI_CpuCopy16(raw + 0x19800, data_ov117_020f23e0.a9c, 0x800);
            MI_CpuCopy16(raw + 0x1a000, data_ov117_020f23e0.aa0, 0x800);
            MI_CpuCopy16(raw + 0x1a800, data_ov117_020f23e0.aa4, 0x800);
            MI_CpuCopy16(raw + 0x1b000, data_ov117_020f23e0.aa8, 0x800);
            MI_CpuCopy16(raw + 0x1b800, data_ov117_020f23e0.aac, 0x800);
            MI_CpuCopy16(raw + 0x400, &data_ov117_020f1314, 0x400);
            OS_FreeToHeap(0, -1, raw);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    func_020134b8(&fi);
}

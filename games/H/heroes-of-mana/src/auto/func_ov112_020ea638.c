/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct FileInfo {
    u8 pad[0x24];
    u32 start;
    u32 end;
    u8 pad2[0x1c];
} FileInfo;

typedef struct Gfx {
    u8 pad0[0x440];
    void *p440;
    void *p444;
    void *p448;
    void *p44c;
    void *tab[12];
    u8 pad480[2];
    u8 b482;
} Gfx;

void func_02013190(void *);
s32 FS_OpenFile(void *, s32);
void *func_0200ed38(u32, s32, s32);
s32 func_0201360c(void *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
u8 *func_0200aaa4(void);
u8 *func_0200aad8(void);
u8 *func_0200a840(void);
u8 *func_0200a80c(void);
u8 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG3ScrPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG3ScrPtr(void);
void OS_FreeToHeap(u32, s32, void *);
void func_020134b8(void *);

extern s32 data_ov112_020ec524;
extern Gfx data_ov112_020ec588;
extern void *data_ov112_020ec9c8[];

void func_ov112_020ea638(void) {
    FileInfo fi;
    s32 i;
    u8 *raw;
    u8 *comp;
    s32 size;
    s32 name;
    u32 rawSize;
    u8 *q;

    name = data_ov112_020ec524;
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
            MI_UncompressLZ8(comp, raw);
            DC_FlushRange(raw, rawSize);
            MIi_CpuCopy16(raw, (void *) 0x5000000, 0x200);
            MIi_CpuCopy16(raw, (void *) 0x5000400, 0x200);
            MIi_CpuCopy16(raw + 0x200, (void *) 0x5000200, 0x200);
            MIi_CpuCopy16(raw + 0x200, (void *) 0x5000600, 0x200);
            MIi_CpuCopy16(raw + 0x400, func_0200aaa4(), 0x8000);
            MIi_CpuCopy16(raw + 0x400, func_0200aad8(), 0x8000);
            MIi_CpuCopy16(raw + 0x8400, (void *) 0x6400000, 0x8880);
            MIi_CpuCopy16(raw + 0x8400, (void *) 0x6600000, 0x8880);
            q = func_0200a840();
            MIi_CpuCopy16(raw + 0x10c80, q, 0x800);
            MIi_CpuCopy16(raw + 0x11480, G2S_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(raw + 0x11c80, G2S_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(raw + 0x12480, func_0200a80c(), 0x800);
            MIi_CpuCopy16(raw + 0x12c80, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(raw + 0x13480, G2_GetBG3ScrPtr(), 0x800);
            MIi_CpuCopy16(raw + 0x11480, G2_GetBG2ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(raw + 0x11c80, G2_GetBG3ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(raw + 0x12c80, G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(raw + 0x13480, G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(raw + 0x12480, data_ov112_020ec588.p440, 0x800);
            MIi_CpuCopy16(raw + 0x13c80, data_ov112_020ec588.p444, 0x800);
            MIi_CpuCopy16(raw + 0x14480, data_ov112_020ec588.p448, 0x800);
            MIi_CpuCopy16(raw + 0x14c80, data_ov112_020ec588.p44c, 0x800);
            for (i = 0; i < 12; i++) {
                MIi_CpuCopy16(raw + 0x10c80 + (i * 2 + 0x12) * 0x400, data_ov112_020ec588.tab[i], 0x800);
            }
            MIi_CpuCopy16(data_ov112_020ec9c8[data_ov112_020ec588.b482 + 4], func_0200a80c(), 0x800);
            OS_FreeToHeap(0, -1, raw);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    func_020134b8(&fi);
}

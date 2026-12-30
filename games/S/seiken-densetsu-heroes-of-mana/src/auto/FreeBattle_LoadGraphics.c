/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct FileInfo {
    u8 pad[0x24];
    u32 start;
    u32 end;
    u8 pad2[0x1c];
} FileInfo;

typedef struct Gfx {
    u8 pad0[0xa18];
    void *aa18;
    void *aa1c;
    void *aa20;
    void *aa24;
    void *aa28;
    void *aa2c;
    void *aa30;
    void *aa34;
    void *aa38;
    void *aa3c;
    void *aa40;
} Gfx;

void FS_InitFile(void *);
s32 FS_OpenFile(void *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
s32 FS_ReadFile(void *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
static inline void MI_CpuCopy16(void *src, void *dst, s32 size) {
    MIi_CpuCopy16(src, dst, size);
}
u8 *G2_GetBG1CharPtr(void);
u8 *G2S_GetBG1CharPtr(void);
u8 *G2S_GetBG2CharPtr(void);
u8 *G2S_GetBG0CharPtr(void);
u8 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG3ScrPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG3ScrPtr(void);
void OS_FreeToHeap(u32, s32, void *);
void FS_CloseFile(void *);

extern s32 data_ov120_020ee1e0;
extern u8 data_ov120_020ef238;
extern Gfx data_ov120_020ef63c;

void FreeBattle_LoadGraphics(void) {
    FileInfo fi;
    u8 *comp;
    u8 *raw;
    s32 size;
    s32 name;
    u8 *vb;
    u32 rawSize;

    name = data_ov120_020ee1e0;
    FS_InitFile(&fi);
    if (FS_OpenFile(&fi, name) == 0) {
        return;
    }
    size = fi.end - fi.start;
    comp = OS_AllocFromHeap(0, -1, size);
    if (comp != 0) {
        FS_ReadFile(&fi, comp, size);
        rawSize = *(u32 *) comp >> 8;
        raw     = OS_AllocFromHeap(0, -1, rawSize);
        if (raw != 0) {
            vb = (u8 *) 0x6600000;
            MI_UncompressLZ8(comp, raw);
            DC_FlushRange(raw, rawSize);
            MI_CpuCopy16(raw, (void *) 0x05000000, 0x200);
            MI_CpuCopy16(raw, (void *) 0x05000400, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) 0x05000200, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) 0x05000600, 0x200);
            MI_CpuCopy16(raw + 0x800, G2_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG0CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x8800, (void *) 0x06400000, 0xb400);
            MI_CpuCopy16(raw + 0x8800, vb, 0xb400);
            MI_CpuCopy16(raw + 0x8800, vb + 0x10000, 0xb400);
            MI_CpuCopy16(raw + 0x15400, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x14400, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x15400, G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x14400, G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x14c00, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x13c00, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x14c00, G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x13c00, G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x15c00, data_ov120_020ef63c.aa18, 0x800);
            MI_CpuCopy16(raw + 0x16400, data_ov120_020ef63c.aa1c, 0x800);
            MI_CpuCopy16(raw + 0x16c00, data_ov120_020ef63c.aa20, 0x800);
            MI_CpuCopy16(raw + 0x17400, data_ov120_020ef63c.aa24, 0x800);
            MI_CpuCopy16(raw + 0x17c00, data_ov120_020ef63c.aa28, 0x800);
            MI_CpuCopy16(raw + 0x18400, data_ov120_020ef63c.aa2c, 0x800);
            MI_CpuCopy16(raw + 0x18c00, data_ov120_020ef63c.aa30, 0x800);
            MI_CpuCopy16(raw + 0x19400, data_ov120_020ef63c.aa34, 0x800);
            MI_CpuCopy16(raw + 0x19c00, data_ov120_020ef63c.aa38, 0x800);
            MI_CpuCopy16(raw + 0x1a400, data_ov120_020ef63c.aa3c, 0x800);
            MI_CpuCopy16(raw + 0x1ac00, data_ov120_020ef63c.aa40, 0x800);
            MI_CpuCopy16(raw + 0x400, &data_ov120_020ef238, 0x400);
            OS_FreeToHeap(0, -1, raw);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    FS_CloseFile(&fi);
}

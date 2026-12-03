/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 f0;
    u32 loaded : 1;
    u32 rest4 : 31;
    u32 used[14];
    u32 lo : 16;
    u32 hi : 16;
    u8 pad44[0x84];
    u32 vram;
    u32 padcc;
} MesFrame;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} FileReq;

void MIi_CpuCopy16(void *src, void *dst, u32 size);
void OS_FreeToHeap(s32 arena, s32 heap, void *p);
void *ReadFileAndUncomp(s32 kind, FileReq *req, s32 *size);
u16 SearchCanUseBtlBgVramNo(u16 n, u16 idx);
extern MesFrame *data_ov000_02051550;

void MesFrameChrLoad(s32 idx) {
    FileReq req;
    s32 size;
    void *buf;
    u16 i;

    if (data_ov000_02051550[(u32) idx].loaded) {
        return;
    }
    req.a                       = 5;
    req.b                       = 1;
    req.c                       = 0;
    buf                         = ReadFileAndUncomp(3, &req, &size);
    data_ov000_02051550[idx].hi = 0x80;
    data_ov000_02051550[idx].lo = SearchCanUseBtlBgVramNo(data_ov000_02051550[idx].hi, idx);
    MIi_CpuCopy16(buf, (void *) (data_ov000_02051550[idx].vram + (data_ov000_02051550[idx].lo << 5)), 0x1000);
    i = 0;
    if (data_ov000_02051550[idx].hi != 0) {
        do {
            u32 b = data_ov000_02051550[(u32) idx].lo + i;
            data_ov000_02051550[(u32) idx].used[b >> 5] |= 1 << (b & 0x1F);
            i++;
        } while (i < data_ov000_02051550[(u32) idx].hi);
    }
    if (buf != NULL) {
        OS_FreeToHeap(0, -1, buf);
    }
    data_ov000_02051550[(u32) idx].loaded = 1;
}

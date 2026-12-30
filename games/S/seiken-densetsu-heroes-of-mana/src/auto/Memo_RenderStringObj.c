/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 tile : 10;
    u16 shape : 2;
    u16 size : 2;
    u16 rest : 2;
} ObjAttr;

typedef struct {
    s16 x;
    s16 y;
    ObjAttr attr;
    u16 pad;
} ObjEnt;

typedef struct {
    s32 size;
    void *chr;
    u16 count;
    ObjEnt e[0x80];
} ObjInfo;

typedef struct {
    u32 w0;
    u16 a2;
    u16 pad;
} Oam;

typedef struct {
    u32 f0;
    u32 f4;
    s32 mainBase;
    s32 subBase;
} ChrSt;

s32 GetFilePosForSkana(s32 a, s32 b, s32 *pos);
void *ReadOneString(s32 h, s32 idx, s32 *len);
void setStringToObj(void *start, void *end, s32 mode, ObjInfo *info);
void OS_FreeToHeap(s32 arena, s32 heap, void *p);
void MIi_CpuCopy16(void *src, void *dst, u32 size);
extern ChrSt data_ov117_020ed4c0;

void Memo_RenderStringObj(s32 arg0, s32 x, s32 y, s32 idx, s32 type, s32 flags, s32 arg6, Oam *out, s32 max) {
    s32 len;
    s32 pos;
    ObjInfo info;
    void *buf;
    s32 pal;
    s32 base;
    u32 dst;
    s32 i;
    s32 t;
    u32 w0;
    u16 a2;

    buf = ReadOneString(GetFilePosForSkana(arg0, arg6, &pos), idx, &len);
    setStringToObj(buf, (u8 *) buf + len, 2, &info);
    OS_FreeToHeap(0, -1, buf);
    switch (type) {
        case 4:
            pal = 0xD;
            break;
        case 2:
            pal = 0xE;
            break;
        default:
            pal = 0xF;
            break;
    }
    if (!(flags & 1)) {
        base                         = data_ov117_020ed4c0.mainBase;
        data_ov117_020ed4c0.mainBase = base + info.size / 32;
        dst                          = 0x6400000;
    } else {
        base                        = data_ov117_020ed4c0.subBase;
        data_ov117_020ed4c0.subBase = base + info.size / 32;
        dst                         = 0x6600000;
    }
    if (flags & 8) {
        dst = 0x6808000;
    }
    MIi_CpuCopy16(info.chr, (void *) (dst + base * 32), info.size);
    for (i = 0; i < info.count; i++) {
        if (i >= max) {
            return;
        }
        t  = info.e[i].attr.tile;
        w0 = (info.e[i].attr.shape << 14) | (info.e[i].attr.size << 30);
        {
            s32 ty = y + info.e[i].y;
            s32 tx = x + info.e[i].x;
            w0     = w0 | (ty & 0xff) | ((tx & 0x1ff) << 16);
        }
        out[i].w0 = w0;
        out[i].a2 = ((base + t * 4) / 2) | 0x400 | (pal << 12);
    }
    for (; i < max; i++) {
        out[i].w0 = 0x200;
        out[i].a2 = 0;
    }
    OS_FreeToHeap(0, -1, info.chr);
}

/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Ent {
    u16 h0;
    s16 x;
    s16 y;
    u16 idx : 10;
    u16 sz : 2;
    u16 shape : 2;
    u16 pad : 2;
} Ent;
typedef struct Obj {
    s32 size;
    void *ptr;
    Ent e[0x80];
    u32 pad;
} Obj;
typedef struct Out {
    u32 w0;
    u16 h4;
    u16 pad;
} Out;
typedef struct G {
    u32 pad0;
    u32 pad4;
    s32 f8;
    s32 fc;
} G;
typedef struct Str {
    s32 h;
    u16 c[10];
    u16 len;
    u8 pad1a[0x50 - 0x1A];
} Str;
typedef struct Sys {
    u8 pad[0x338];
    u16 flags;
} Sys;

extern G data_ov122_02065604;
extern Sys *data_ov000_02051550;

u8 *ChgNumIPLtoUseFont(u16 *, u16 *, s32 *);
void setStringToObj(void *, void *, s32, Obj *);
void OS_FreeToHeap(u32, s32, void *);
void MIi_CpuCopy16(void *, s32, s32);

s32 func_ov122_02054a6c(s32 a0, s32 a1, Str *str, s32 mode, u32 flags, Out *out, s32 maxn) {
    s32 dst;
    s32 i;
    s32 m;
    s32 len;
    s32 v;
    s32 sh;
    s32 j2;
    s32 pal;
    s32 idx;
    u32 wd;
    Str def;
    Obj obj;
    s32 hv;
    u8 *buf;

    for (i = 0; i < 8; i++) {
        def.c[i] = 0x2015;
    }
    def.len = 8;
    if (str->len != 0) {
        buf = ChgNumIPLtoUseFont(str->c, str->c + str->len, &len);
    } else {
        buf = ChgNumIPLtoUseFont(def.c, def.c + def.len, &len);
    }
    data_ov000_02051550->flags |= 2;
    setStringToObj(buf, buf + len, 2, &obj);
    data_ov000_02051550->flags &= ~2;
    OS_FreeToHeap(0, -1, buf);
    if (mode == 2) {
        pal = 0xd;
    } else {
        pal = 0xf;
    }
    if (!(flags & 1)) {
        idx                    = data_ov122_02065604.f8;
        data_ov122_02065604.f8 = idx + obj.size / 32;
        dst                    = 0x6400000;
    } else {
        idx                    = data_ov122_02065604.fc;
        data_ov122_02065604.fc = idx + obj.size / 32;
        dst                    = 0x6600000;
    }
    if (flags & 8) {
        dst = 0x6808000;
    }
    MIi_CpuCopy16(obj.ptr, dst + idx * 32, obj.size);
    for (i = 0; i < obj.e[0].h0; i++) {
        if (i >= maxn) {
            return 0;
        }
        hv = (idx + obj.e[i].idx * 4) / 2;
        wd = ((u32) obj.e[i].sz << 14) | ((u32) obj.e[i].shape << 30);
        {
            s32 ty = a1 + obj.e[i].y;
            s32 tx = a0 + obj.e[i].x;
            wd     = wd | (ty & 0xff) | ((tx & 0x1ff) << 16);
        }
        out[i].w0 = wd;
        out[i].h4 = hv | (pal << 12);
    }
    for (; i < maxn; i++) {
        out[i].w0 = 0x200;
        out[i].h4 = 0;
    }
    m = 0;
    for (j2 = 0; j2 < obj.e[0].h0; j2++) {
        sh = obj.e[j2].shape * 2;
        if (sh == 0) {
            sh++;
        }
        v = obj.e[j2].x + sh * 8;
        if (m < v) {
            m = v;
        }
    }
    OS_FreeToHeap(0, -1, obj.ptr);
    return -m / 2;
}

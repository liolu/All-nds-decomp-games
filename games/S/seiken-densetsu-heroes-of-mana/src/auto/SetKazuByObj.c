/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    u32 lo : 10;
    u32 a : 5;
    u32 b : 5;
    u32 rest : 12;
} Obj;

extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern s32 SearchCanUseVramNo(u16, u16);
extern s32 SetGageKazuOne(s32, u8 *);
extern u8 *OS_AllocFromHeap(s32, s32, s32);
extern Obj *SetNoAnimeObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 *data_ov000_0204d46c;
extern u8 data_ov003_020a1220[];
extern u8 data_ov003_020a1620[];
extern u8 data_ov003_020a57c8[];

Obj *SetKazuByObj(s32 val, s32 x, s32 y, s32 kind, u32 flags, s32 a5, s32 bank, s32 a7) {
    s32 big;
    s32 n;
    u8 *src;
    u8 *p;
    s32 i;
    s32 cnt;
    s32 vno;
    s32 f;
    u16 j;
    s32 t;
    s32 v5;
    Obj *o;

    p   = OS_AllocFromHeap(0, -1, 10);
    big = flags & 0xF;
    f   = 1;
    if (flags & 0xF0) {
        f = 0;
    }
    if (val == -1) {
        for (i = 0; i < 4; i++) {
            p[i] = i;
        }
        n   = 2;
        src = data_ov003_020a1220;
        src += 0x140;
        big = 0;
    } else {
        n = SetGageKazuOne(val, p);
        if (big != 0) {
            src = data_ov003_020a1620;
        } else {
            src = data_ov003_020a1220 + (data_ov003_020a57c8[kind] << 5);
        }
    }
    cnt = 1;
    if (big != 0) {
        cnt <<= 1;
    }
    vno = SearchCanUseVramNo(cnt, bank);
    for (j = 0; cnt > j; j++) {
        t = vno + j;
        *(u8 *) ((u8 *) (bank * 0x4B0) + (s32) data_ov000_0204d46c + t / 8 + 0x580) |= 1 << (t & 7);
    }
    if (big != 0) {
        v5 = vno << 5;
        MIi_CpuClear16(0, *(u32 **) (data_ov000_0204d46c + bank * 0x4B0 + 0x15C) + v5, 0x100);
        for (i = 0; i < n; i++) {
            MIi_CpuCopy16(src + (p[i] << 5),
                          *(u32 **) ((u8 *) (bank * 0x4B0) + (s32) data_ov000_0204d46c + 0x15C) + v5 + i * 8, 0x20);
            MIi_CpuCopy16(src + 0x400 + (p[i] << 5),
                          *(u32 **) ((u8 *) (bank * 0x4B0) + (s32) data_ov000_0204d46c + 0x15C) + v5 + 0x20 + i * 8, 0x20);
        }
        if (f != 0) {
            o = SetNoAnimeObject(vno, cnt, *(u16 *) (data_ov000_0204d46c + bank * 0x4B0 + 0x56A), x - n * 4, y - 8, 1, 2, a5,
                                 bank, a7);
            o->a = n * 4;
            o->b = 8;
        } else {
            o    = SetNoAnimeObject(vno, cnt, *(u16 *) (data_ov000_0204d46c + bank * 0x4B0 + 0x56A), x, y - 8, 1, 2, a5, bank,
                                    a7);
            o->a = 0;
            o->b = 8;
        }
    } else {
        v5 = vno << 5;
        MIi_CpuClear16(0, *(u32 **) (data_ov000_0204d46c + bank * 0x4B0 + 0x15C) + v5, 0x80);
        for (i = 0; i < n; i++) {
            MIi_CpuCopy16(src + (p[i] << 5),
                          *(u32 **) ((u8 *) (bank * 0x4B0) + (s32) data_ov000_0204d46c + 0x15C) + v5 + i * 8, 0x20);
        }
        if (f != 0) {
            o = SetNoAnimeObject(vno, cnt, *(u16 *) (data_ov000_0204d46c + bank * 0x4B0 + 0x56A), x - n * 4, y - 4, 1, 1, a5,
                                 bank, a7);
            o->a = n * 4;
            o->b = 4;
        } else {
            o    = SetNoAnimeObject(vno, cnt, *(u16 *) (data_ov000_0204d46c + bank * 0x4B0 + 0x56A), x, y - 4, 1, 1, a5, bank,
                                    a7);
            o->a = 0;
            o->b = 4;
        }
    }
    if (p != 0) {
        OS_FreeToHeap(0, -1, p);
    }
    return o;
}

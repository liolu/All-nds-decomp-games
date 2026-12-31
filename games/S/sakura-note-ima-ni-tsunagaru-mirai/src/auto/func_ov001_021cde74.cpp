/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

class Anim {
public:
    u8 busy;
    u8 pad[11];
    virtual ~Anim();
};

typedef struct { u16 v; u8 pad[0x22]; } EU16;
typedef struct { s32 v; u8 pad[0x20]; } ES32;

extern const EU16 data_ov001_021d0dc4[];
extern const EU16 data_ov001_021d0dc6[];
extern const EU16 data_ov001_021d0dc8[];
extern const EU16 data_ov001_021d0dca[];
extern const EU16 data_ov001_021d0dcc[];
extern const EU16 data_ov001_021d0dce[];
extern const EU16 data_ov001_021d0dd0[];
extern const EU16 data_ov001_021d0dd2[];
extern const EU16 data_ov001_021d0dd4[];
extern const ES32 data_ov001_021d0dd8[];
extern const ES32 data_ov001_021d0ddc[];
extern const ES32 data_ov001_021d0de0[];
extern const ES32 data_ov001_021d0de4[];
extern u8 data_021bca48[];
extern u8 data_020b0580[];

void func_0203c88c(void *, void *);
void *func_0202d6b0(s32, s32);
Anim *func_0206e568(void *, u16, u16, u16, s32);
void func_01ffebc8(void);
void func_0202ee88(void *, s32);
s32 func_0202f084(void *, s32);
s32 func_0202eb38(void *, s32, s32, s32, s32);
s32 func_0202f0f0(void *, s32);
s32 func_0202d9f4(s32);
s32 func_0202ebfc(void *, s32, s32, s32);
void func_02033d58(s32, s32, s32, s32, s32);
void func_02032c58(s32, s32, s32, s32, s32);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ec00(void *, s32);
void func_0203ef50(void *, s32);

typedef struct {
    u8 pad0[0x1DC];
    void *a1DC;
    void *a1E0;
    void *a1E4;
    void *a1E8;
    u8 pad1EC[0x20];
    s32 a20C;
    s32 a210;
    u8 pad214[4];
    s32 a218;
    u8 pad21C[4];
    s32 a220;
    s32 a224;
    s32 a228;
    s32 a22C;
    u8 pad230[4];
    u8 a234;
} Scene;

static inline void Wait(Anim *a) {
    while (a->busy) {
        func_01ffebc8();
    }
    delete a;
}

static inline void WaitSound(s32 &h) {
    func_0202ee88(data_020b0580, h);
    while (func_0202f084(data_020b0580, h)) {
        func_01ffebc8();
    }
}

void func_ov001_021cde74(Scene *s) {
    s32 mainMask;
    s32 subMask;
    Anim *a;

    if (s->a1E0 != 0) {
        func_0203c88c(data_021bca48, s->a1E0);
        func_0203c88c(data_021bca48, s->a1E4);
        func_0203c88c(data_021bca48, s->a1E8);
        s->a1E0 = 0;
        s->a1E4 = 0;
        s->a1E8 = 0;
    }
    if (s->a1DC != 0) {
        func_0203c88c(data_021bca48, s->a1DC);
        s->a1DC = 0;
    }
    mainMask = 0x15;
    subMask = 0x14;
    a = (Anim *) func_0202d6b0(0x10, -4);
    if (a != 0) {
        a = func_0206e568(a, data_ov001_021d0dcc[s->a218].v, data_ov001_021d0dce[s->a218].v, data_ov001_021d0dd4[s->a218].v, 2);
    }
    Wait(a);
    a = (Anim *) func_0202d6b0(0x10, -4);
    if (a != 0) {
        a = func_0206e568(a, data_ov001_021d0dc4[s->a218].v, data_ov001_021d0dc6[s->a218].v, data_ov001_021d0dd4[s->a218].v, 6);
    }
    Wait(a);
    if (data_ov001_021d0dd2[s->a218].v != 0xFFFF) {
        a = (Anim *) func_0202d6b0(0x10, -4);
        if (a != 0) {
            a = func_0206e568(a, data_ov001_021d0dd0[s->a218].v, data_ov001_021d0dd2[s->a218].v, data_ov001_021d0dd4[s->a218].v, 3);
        }
        Wait(a);
        mainMask |= 8;
    }
    if (data_ov001_021d0dca[s->a218].v != 0xFFFF) {
        a = (Anim *) func_0202d6b0(0x10, -4);
        if (a != 0) {
            a = func_0206e568(a, data_ov001_021d0dc8[s->a218].v, data_ov001_021d0dca[s->a218].v, data_ov001_021d0dd4[s->a218].v, 7);
        }
        Wait(a);
        subMask |= 8;
    }
    s->a224 = 0;
    s->a220 = 0;
    s->a228 = data_ov001_021d0de0[s->a218].v << 12;
    s->a22C = data_ov001_021d0de4[s->a218].v << 12;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (mainMask << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (subMask << 8);
    if (s->a234 != 0) {
        WaitSound(s->a210);
        WaitSound(s->a20C);
        s->a20C = func_0202eb38(data_020b0580, 1, data_ov001_021d0dd8[s->a218].v, 0, 0);
        while (func_0202d9f4(func_0202f0f0(data_020b0580, s->a20C)) == 0) {
            func_01ffebc8();
        }
        s->a210 = func_0202ebfc(data_020b0580, data_ov001_021d0ddc[s->a218].v, 0x7F, 0);
    }
    func_02033d58(1, 1, 2, 0, 3);
    func_02032c58(0, 1, 4, 0x10, 0x1F);
    func_02032c58(1, 0, 0, 0, 0);
    if (s->a218 == 5) {
        s->a1DC = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 0, -1, 0xF79, 0xF77, 0xF78, 0xF7A));
        func_0203ebdc(s->a1DC, 0x80000, 0x60000);
        func_0203ec00(s->a1DC, 0x10);
        return;
    }
    if (s->a218 == 6) {
        s->a1DC = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 2, -1, 0xF7C, 0xF7B, 0xF7D, 0xF7E));
        func_0203ebdc(s->a1DC, 0x80000, 0x60000);
        func_0203ec00(s->a1DC, 0x10);
        return;
    }
    if (s->a218 == 11) {
        s->a1E0 = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 0, -1, 0xF99, 0xF97, 0xF98, 0xF9B));
        func_0203ebdc(s->a1E0, 0x80000, 0x60000);
        func_0203ef50(s->a1E0, 1);
        s->a1E4 = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 2, -1, 0xF99, 0xF97, 0xF9A, 0xF9B));
        func_0203ebdc(s->a1E4, 0x80000, 0x60000);
        func_0203ef50(s->a1E4, 0);
        s->a1E8 = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, 2, -1, 0xF99, 0xF97, 0xF9A, 0xF9B));
        func_0203ebdc(s->a1E8, 0x80000, 0x60000);
        func_0203ef50(s->a1E8, 2);
    }
}
}

#include "m2c.h"
typedef struct E {
    u8 f0[4];
    u8 f4[0x10];
    u8 f14[0x17];
    u8 f2b;
    u8 pad[4];
} E;
typedef struct S {
    u8 pad0[0x2D28];
    u8 e1[14][12];
    E e2[31];
    u8 pad1[4];
    s8 st[14];
    s8 f33b2[0x24];
    s8 f33d6;
    s8 f33d7;
    s8 h[5];
} S;
extern void func_0200505c(void *, s32);
extern void func_02013f90(void *, void *, s32);
extern void func_0201f21c(void *, s32, s32, s32);
extern void func_0205350c(S *);
extern s32 func_020b32a4(s32);
extern void func_0211b0b4(void *, s32, s32);
extern s8 data_021409cc[];

void func_02052e54(S *s, s8 i) {
    if (s->st[i] == 1) {
        func_0211b0b4((s8 *) &s->e2[i] + 0x14, 1, 0);
        s->st[i] = 2;
        return;
    }
    if (s->st[i] == 2) {
        if (s->e2[i].f2b == 0) {
            s->st[i] = 3;
        }
        return;
    }
    if (s->st[i] == 3) {
        func_0201f21c(s->e1[i], 0x33, s->f33b2[i], 0x20);
        func_02013f90(&s->e2[i], s->e1[i], 2);
        s->st[i] = 4;
        s->h[4]  = s->h[3];
        s->h[3]  = s->h[2];
        s->h[2]  = s->h[1];
        s->h[1]  = s->h[0];
        s->h[0]  = i;
        if (i == s->h[1]) {
            s->h[1] = -1;
        }
        if (i == s->h[2]) {
            s->h[2] = -1;
        }
        if (i == s->h[3]) {
            s->h[3] = -1;
        }
        if (i == s->h[4]) {
            s->h[4] = -1;
        }
        if (func_020b32a4(data_021409cc[s->f33d6 * 5 + 1]) == 0) {
            s->h[1] = -1;
        }
        if (func_020b32a4(data_021409cc[s->f33d6 * 5 + 2]) == 0) {
            s->h[2] = -1;
        }
        if (func_020b32a4(data_021409cc[s->f33d6 * 5 + 3]) == 0) {
            s->h[3] = -1;
        }
        if (func_020b32a4(data_021409cc[s->f33d6 * 5 + 4]) == 0) {
            s->h[4] = -1;
        }
        func_0205350c(s);
        return;
    }
    if (s->st[i] == 4) {
        if (s->e2[i].f2b != 0) {
            return;
        }
        func_0211b0b4((s8 *) &s->e2[i] + 0x14, 0, 0);
        s->st[i] = 5;
        return;
    }
    if (s->st[i] == 6) {
        func_0211b0b4((s8 *) &s->e2[i] + 0x14, 1, 0);
        s->st[i] = 7;
        return;
    }
    if (s->st[i] == 7) {
        if (s->e2[i].f2b == 0) {
            s->st[i] = 8;
        }
        return;
    }
    if (s->st[i] == 8) {
        func_0201f21c(s->e1[i], 0x33, 0x35, 0x20);
        func_02013f90(&s->e2[i], s->e1[i], 2);
        s->st[i] = 9;
        return;
    }
    if (s->st[i] == 9) {
        if (s->e2[i].f2b != 0) {
            return;
        }
        func_0211b0b4((s8 *) &s->e2[i] + 0x14, 0, 0);
        s->st[i] = 0xA;
        return;
    }
    if (s->st[i] == 11) {
        func_0211b0b4((s8 *) &s->e2[i] + 0x14, 1, 0);
        s->st[i] = 0xC;
        return;
    }
    if (s->st[i] == 12) {
        if (s->e2[i].f2b == 0) {
            s->st[i] = 0xD;
        }
        return;
    }
    if (s->st[i] == 13) {
        func_0200505c((s8 *) &s->e2[i] + 4, 0);
        s->st[i] = 0xE;
        return;
    }
}

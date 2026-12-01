#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    u32 flags;
    u16 a;
    u16 single;
    union {
        struct {
            u16 b;
            u16 c;
        } s;
        u32 w;
    } u;
    u16 kind;
    u16 pad;
} Tri;
typedef struct {
    u8 pad0[0x40];
    s32 top;
    u16 idx[3];
    u16 attr;
    u8 pad4c[0x50 - 0x4C];
} Poly;
typedef struct {
    Tri *tris;
    u16 *refs;
    Poly *polys;
    V3 *verts;
    s32 nTris;
    s32 nRefs;
    s32 nPolys;
    s32 nVerts;
} Mesh;
extern Mesh *data_027e0080;
extern char data_0206d26c[];
extern char data_0206d278[];
extern char data_0206d284[];
extern char data_0206d290[];
void func_02030eac(s32 *, s32);
void *func_01ff8000(s32, s32);
void func_0204f468(char *, char *, char *);
s32 func_02030f18(char *, void *, s32, s32);
void func_02051a20(void);
void func_02030eb8(s32 *, s32);
void func_02036700(u16, V3 *);
void func_020365e0(s32);

void func_020368d4(char *name, s32 heap, s32 lock) {
    char path[0x64];
    V3 tri[3];
    s32 tok;
    u8 *pTris;
    u8 *pRefs;
    u8 *pPolys;
    u8 *p;
    u16 i;
    u16 k;
    u16 idx;
    u16 v;
    pTris  = 0;
    pRefs  = 0;
    pPolys = 0;
    func_02030eac(&tok, lock);
    data_027e0080        = func_01ff8000(heap, 0x20);
    data_027e0080->tris  = 0;
    data_027e0080->refs  = 0;
    data_027e0080->polys = 0;
    data_027e0080->verts = 0;
    func_0204f468(path, data_0206d26c, name);
    data_027e0080->nVerts = func_02030f18(path, &data_027e0080->verts, heap, lock);
    if (data_027e0080->nVerts < 0 || data_027e0080->verts == 0) {
        func_02051a20();
    }
    data_027e0080->nVerts = data_027e0080->nVerts / 12;
    func_0204f468(path, data_0206d278, name);
    data_027e0080->nRefs = func_02030f18(path, &pRefs, lock, lock);
    if (data_027e0080->nRefs < 0 || pRefs == 0) {
        func_02051a20();
    }
    data_027e0080->nRefs = data_027e0080->nRefs / 2;
    data_027e0080->refs  = func_01ff8000(heap, data_027e0080->nRefs * 4);
    p                    = pRefs;
    for (i = 0; i < data_027e0080->nRefs; i++) {
        data_027e0080->refs[i] = p[0];
        data_027e0080->refs[i] += (u16) (p[1] << 8);
        p += 2;
    }
    pRefs = 0;
    func_02030eb8(&tok, lock);
    func_0204f468(path, data_0206d284, name);
    func_02030eac(&tok, lock);
    data_027e0080->nTris = func_02030f18(path, &pTris, lock, lock);
    if (data_027e0080->nTris < 0 || pTris == 0) {
        func_02051a20();
    }
    data_027e0080->nTris = data_027e0080->nTris / 6;
    data_027e0080->tris  = func_01ff8000(heap, data_027e0080->nTris * 16);
    {
        u16 j;
        p = pTris;
        for (j = 0; j < data_027e0080->nTris; j++) {
            data_027e0080->tris[j].a = p[0];
            data_027e0080->tris[j].a += (u16) (p[1] << 8);
            if (data_027e0080->tris[j].a == 0xFFFF) {
                data_027e0080->tris[j].single = 1;
                data_027e0080->tris[j].kind   = 0xFFFF;
                data_027e0080->tris[j].u.s.b  = p[2] + (u16) (p[3] << 8);
                data_027e0080->tris[j].u.s.c  = p[4] + (u16) (p[5] << 8);
                p += 6;
            } else {
                data_027e0080->tris[j].single = 0;
                v                             = data_027e0080->tris[j].a;
                data_027e0080->tris[j].kind   = v & 3;
                data_027e0080->tris[j].a      = v >> 2;
                {
                    u32 lo                     = p[2] + p[3] * 256 + p[4] * 65536;
                    data_027e0080->tris[j].u.w = lo + p[5] * 16777216;
                }
                p += 6;
            }
            data_027e0080->tris[j].flags = 0x80000000;
        }
    }
    pTris = 0;
    func_02030eb8(&tok, lock);
    func_0204f468(path, data_0206d290, name);
    func_02030eac(&tok, lock);
    data_027e0080->nPolys = func_02030f18(path, &pPolys, lock, lock);
    if (data_027e0080->nPolys < 0 || pPolys == 0) {
        func_02051a20();
    }
    data_027e0080->nPolys = data_027e0080->nPolys / 7;
    data_027e0080->polys  = func_01ff8000(heap, data_027e0080->nPolys * 0x50);
    p                     = pPolys;
    for (i = 0; i < data_027e0080->nPolys; i++) {
        data_027e0080->polys[i].top = 0x80000000;
        for (k = 0; k < 3; k++) {
            idx = p[0] + (u16) (p[1] << 8);
            p += 2;
            tri[k]                         = data_027e0080->verts[idx];
            data_027e0080->polys[i].idx[k] = idx;
            if (tri[k].y > data_027e0080->polys[i].top) {
                data_027e0080->polys[i].top = tri[k].y;
            }
        }
        data_027e0080->polys[i].attr = *p++;
        func_02036700(i, tri);
    }
    pPolys = 0;
    func_02030eb8(&tok, lock);
    func_020365e0(0);
}

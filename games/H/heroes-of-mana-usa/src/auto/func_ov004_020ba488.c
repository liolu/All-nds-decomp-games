#include "m2c.h"
typedef struct {
    void *data;
    u32 off;
    u32 size;
} Ent;
typedef struct {
    u8 pad[4];
    u8 v4;
    u8 pad5[0x10 - 5];
    s32 texCnt;
    Ent *tex;
    u8 pad18[0x2c - 0x18];
    s32 pltCnt;
    Ent *plt;
} Obj;
void func_0200c1d0(void);
void func_0200c36c(void);
void func_0200fb08(void);
void func_0200e804(void *, u32);
void func_0200c22c(void *, u32, u32);
void func_0200c3b8(void);
void func_0200c458(void);
void func_0200c3ec(void *, u32, u32);
void func_ov004_020ba5d4(Obj *, s32);
void func_ov004_020ba634(Obj *);
void func_ov004_020ba488(Obj *o) {
    s32 i;
    s32 j;
    s32 v;
    Ent *e;
    Ent *p;
    if (o->v4 == 0) {
        o->texCnt = 0;
        o->pltCnt = 0;
        return;
    }
    func_0200c1d0();
    for (i = 0; i < o->texCnt; i++) {
        if (o->tex[i].off < 0xf0000000) {
            v = *(volatile u16 *) 0x4000006;
            if (v > 0xd5) {
                func_0200c36c();
                func_0200fb08();
                func_0200c1d0();
            }
            p = o->tex;
            e = &p[i];
            func_0200e804(p[i].data, e->size);
            func_0200c22c(p[i].data, e->off, e->size);
        }
    }
    func_0200c36c();
    o->texCnt = 0;
    func_0200c3b8();
    for (j = 0; j < o->pltCnt; j++) {
        if (o->plt[j].off < 0xf0000000) {
            v = *(volatile u16 *) 0x4000006;
            if (v > 0xd5) {
                func_0200c458();
                func_0200fb08();
                func_0200c3b8();
            }
            p = o->plt;
            e = &p[j];
            func_0200e804(p[j].data, e->size);
            func_0200c3ec(p[j].data, e->off, e->size);
        }
    }
    func_0200c458();
    o->pltCnt = 0;
    func_ov004_020ba5d4(o, 0);
    func_ov004_020ba634(o);
}

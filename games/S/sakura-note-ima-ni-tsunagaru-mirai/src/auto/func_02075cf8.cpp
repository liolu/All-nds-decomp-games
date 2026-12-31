/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[2];
    u8 frame;
    u8 kind;
    u16 x;
    u16 y;
    u8 pad8[0x10];
} Entry;

typedef struct {
    s32 type;
    s32 id;
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Res;

typedef struct {
    u8 pad0[0x70];
    Res res[1];
} ResTable;

struct Menu {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 Valid(s32 i);
    char pad004[0x2ec - 4];
    ResTable *resources;
    Entry *table;
    s32 count;
    char pad2f8[4];
    s32 ids[32];
};

static inline s32 Min(s32 a, s32 b) { return a > b ? b : a; }

extern "C" {
s32 func_0203dfb4(void *mgr, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void *func_0203c76c(void *mgr, s32 id);
void func_0203ef50(void *obj, s32 frame);
void func_0203ebdc(void *obj, s32 x, s32 y);
void func_0203ec98(void *obj, s32 a);
void func_0203ed50(void *obj, s32 a);
extern M2C_UNK data_021bca48;

void func_02075cf8(Menu *self) {
    s32 i;
    s32 n = self->count > 32 ? 32 : self->count;

    for (i = 0; i < n; i++) {
        if (self->Valid(i) == 1) {
            Res *r = &self->resources->res[self->table[i].kind];
            if (r->type == 1) {
                self->ids[i] = func_0203dfb4(&data_021bca48, r->id, -1, r->a, r->b, r->c, r->d);
                void *obj = func_0203c76c(&data_021bca48, self->ids[i]);
                func_0203ef50(obj, self->table[i].frame);
                func_0203ebdc(obj, self->table[i].x << 12, self->table[i].y << 12);
                func_0203ec98(obj, 1);
                func_0203ed50(obj, 0x1D4C);
            } else {
                self->ids[i] = -1;
            }
        } else {
            self->ids[i] = -1;
        }
    }
}
}

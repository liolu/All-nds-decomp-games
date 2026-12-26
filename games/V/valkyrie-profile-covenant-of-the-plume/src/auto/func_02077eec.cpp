/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, w, h;
} Rect;
typedef struct {
    s32 unk_00;
    u8 unk_04[0x24];
    u16 flags;
    u8 unk_2A[3];
    u8 kind;
    u8 unk_2E;
} Entry;
typedef struct {
    s32 unk_00;
    Entry *entries[1];
} Table;
typedef struct {
    u16 id;
    u8 kind;
    u8 unk_03;
} Desc;
typedef struct {
    u8 unk_00[4];
    u8 unk_04;
    u8 unk_05[3];
    u16 unk_08;
    u8 unk_0A[0xA];
    s32 unk_14;
    s32 unk_18;
    u8 unk_1C[0x34];
    s32 unk_50;
} Sprite;
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void v(s32, s32, s32);
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void refresh();
    u8 unk_04[0x110];
    u8 unk_114[0x78];
    Sprite sprite;
    u8 unk_1E0[0x10];
    s32 index;
    u8 unk_1F4[0x10];
    u16 unk_204;
    u8 unk_206;
    u8 kind;
    u8 b0 : 1;
    u8 b1 : 1;
};
static inline void Set(Rect *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}
extern "C" {
void func_02079244(Entry *);
s32 func_02079254(Entry *, s32);
s32 func_02076308(void *, s32, s32, s32, s32);
void func_02079428(Entry *);
void func_02076514(void *);
void func_02076608(void *, Rect *, s32, s32, Rect *);
void func_020773e0(void *);
s32 func_02074b70(Obj *, s32);
void func_020764a0(void *);
void func_02074cd8(Obj *, s32, void *, void *);
extern Table *data_020be0f8;

s32 func_02077eec(Obj *self, Desc *desc) {
    Entry *e;
    Rect src;
    Rect out;
    if (self->b0) {
        return 0;
    }
    e = data_020be0f8->entries[self->index];
    func_02079244(e);
    e->kind   = desc->kind;
    e->unk_2E = desc->unk_03;
    if (!func_02079254(e, desc->id)) {
        return 0;
    }
    if (!func_02076308(self->unk_114, 1, 1, 0, 1)) {
        func_02079428(e);
        return 0;
    }
    Set(&src, 0, 0, 0x1000, 0x1000);
    switch (self->kind) {
        case 0:
            break;
        case 1:
        case 3:
        case 4:
            out.x = -0x80000;
            out.y = -0x60000;
            out.w = 0x100000;
            out.h = 0x100000;
            break;
        case 2:
            out.x = -0x80000;
            out.y = -0x60000;
            out.w = 0x100000;
            out.h = 0xC0000;
            break;
    }
    func_02076514(self->unk_114);
    func_02076608(self->unk_114, &out, self->unk_204, 0x7FFF, &src);
    self->v(0x7F000, 0x5F000, 0);
    {
        Sprite *s = &self->sprite;
        s->unk_04 = 1;
        s->unk_08 = 0x7FFF;
        s->unk_14 = 0;
        s->unk_18 = 0;
        s->unk_50 = 0;
    }
    func_020773e0(self->unk_1E0);
    if (e->flags & 2) {
        self->refresh();
    }
    if (!func_02074b70(self, 1)) {
        func_020764a0(self->unk_114);
        func_02079428(e);
        return 0;
    }
    func_02074cd8(self, 0, self->unk_114, self->unk_1E0);
    self->b0 = 1;
    return 1;
}
}

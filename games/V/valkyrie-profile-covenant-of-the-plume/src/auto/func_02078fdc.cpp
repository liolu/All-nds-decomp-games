/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 unk_00[8];
    s16 alpha;
    u16 unk_0A;
    u8 kind;
    s32 scale;
    u8 flags;
} Desc;
typedef struct {
    u8 unk_00[0x28];
    u16 flags;
    u8 unk_2A[2];
    u8 kind;
} Entry;
typedef struct {
    s32 unk_00;
    Entry *entries[1];
} Table;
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
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void setScale(s32 x, s32 y, s32 z);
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
    u8 unk_04[0x190];
    u16 unk_194;
    u8 unk_196[0x56];
    s16 alpha;
    u8 unk_1EE[2];
    s32 index;
    u8 unk_1F4[0x14];
    u8 active : 1;
    s32 seed;
};
static inline s32 Rand(Obj *self) {
    self->seed = self->seed * 0x19660D + 0x3C6EF35F;
    return 0x100 - ((self->seed & 0xFFF) >> 3);
}
extern "C" {
extern Desc *data_020be0f4;
extern Table *data_020be0f8;
}
static inline Entry *Table_Get(Table *t, s32 i) {
    return t->entries[i];
}
static inline Entry *Table_Get2(s32 i) {
    return data_020be0f8->entries[i];
}
static inline Entry *Table_Get3(s32 i) {
    Table *t = data_020be0f8;
    return t->entries[i];
}
static inline Desc *GetDesc() {
    return data_020be0f4;
}
static inline Desc *GetDesc2() {
    Desc *d = data_020be0f4;
    return d;
}
static inline Desc *GetDesc3(s32 p) {
    return *(Desc **) p;
}

extern "C" {
void func_02063270(Obj *, s32);
extern Desc *data_020be0f4;
extern Table *data_020be0f8;

void func_02078fdc(Obj *self, s32 arg1) {
    Desc *desc;
    Entry *entry;
    s32 scale;
    s16 alpha;
    if (!self->active) {
        return;
    }
    entry = *(Entry **) ((self->index << 2) + (u32) data_020be0f8 + 4);
    desc  = (Desc *) (s32) data_020be0f4;
    scale = desc->scale;
    alpha = desc->alpha;
    if (desc->flags & 1) {
        s32 a = Rand(self);
        s32 b = Rand(self);
        s32 t = alpha + b;
        scale += a;
        alpha = t;
        if (alpha < 0) {
            alpha = 0;
        } else if (alpha >= 0x1000) {
            alpha = 0x1000;
        }
    }
    self->setScale(scale, scale, scale);
    self->alpha   = alpha;
    self->unk_194 = desc->unk_0A;
    entry->kind   = desc->kind;
    if (entry->flags & 2) {
        self->refresh();
    }
    entry->flags |= 1;
    func_02063270(self, arg1);
}
}

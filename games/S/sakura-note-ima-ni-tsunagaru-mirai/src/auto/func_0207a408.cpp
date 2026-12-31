/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[3];
    u8 anim;
    u8 pad4[0x14 - 4];
    u16 price;
    u8 pad16[2];
} Item;

struct Shop {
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
    virtual s32 Count(s32 page);
    virtual s32 First(s32 page);
    u8 pad4[0x5C - 4];
    s32 page;
    s32 tab;
    u8 pad64[0x2F0 - 0x64];
    Item *items;
    u8 pad2f4[8];
    s32 icon[(0x420 - 0x2FC) / 4];
    u8 pad420[0x438 - 0x420];
    s32 cursor;
    s32 cursor2;
    s32 frame[6];
    s32 mark[6];
    s32 sold[6];
    u64 owned;
    u64 fresh;
    u8 pad498[0x4C0 - 0x498];
    u64 seen[4];
    s32 dirty;
};

extern "C" {
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ef50(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ec98(void *, s32);
void func_0203ea9c(void *);
s32 func_0207a04c(Shop *, s32);
void func_0207a01c(Shop *, s32, s32);
Item *func_02073db0(Shop *, s32);
void func_02079e1c(Shop *, s32, u32, s32, s32);
void func_0207ac48(Shop *, s32);
s32 func_0207a228(Shop *, s32);
s32 func_0207a260(Shop *, s32, s32);
void func_0207ab20(Shop *, s32);
void func_02077bfc(s32, s32);
s32 func_02077c18(s32, s32);
void func_020740cc(Shop *, s32, s32);
s32 func_0207a3bc(Shop *, s32);
void func_0207490c(Shop *, s32, s32, s32);
extern u8 data_021bca48[];

void func_0207a408(Shop *self) {
    s32 count = self->Count(self->page);
    s32 first = self->First(self->page);
    s32 i;
    s32 value;
    void *obj;

    func_0207ac48(self, count);
    for (i = 0; i < count; i++) {
        s32 id = first + i;
        s32 color;

        if (self->owned & (1 << id)) {
            self->icon[i] = -1;
            self->icon[i] = func_0203dfb4(data_021bca48, 0, -1, 0x1087, 0x1085, 0x1086, 0x1088);
            obj = func_0203c76c(data_021bca48, self->icon[i]);
            func_0203ef50(obj, self->items[id].anim);
            func_0203ebdc(obj, 0xA000, (i * 0x18 + 0x23) << 12);
            if (self->frame[i] == -1) {
                self->frame[i] = func_0203dfb4(data_021bca48, 0, -1, 0x107B, 0x1079, 0x107A, 0x107C);
            }
            obj = func_0203c76c(data_021bca48, self->frame[i]);
            func_0203ebdc(obj, 0x7D000, (i * 0x18 + 0x1B) << 12);
            func_0203ec98(obj, 3);
            if (self->mark[i] == -1) {
                self->mark[i] = func_0203dfb4(data_021bca48, 0, -1, 0x1083, 0x1081, 0x1082, 0x1080);
            }
            obj = func_0203c76c(data_021bca48, self->mark[i]);
            func_0203ebdc(obj, 0xD8000, (i * 0x18 + 0x27) << 12);
            func_0203ec98(obj, 0);
            if (self->fresh & (1 << id)) {
                func_0203ef50(obj, 5);
                color = 0x80380;
            } else {
                func_0203ef50(obj, 4);
                color = 0x4080380;
            }
            if (func_0207a04c(self, id) == 1) {
                if (self->sold[i] == -1) {
                    self->sold[i] = func_0203dfb4(data_021bca48, 0, -1, 0x1048, 0x1046, 0x1047, 0x104A);
                }
                obj = func_0203c76c(data_021bca48, self->sold[i]);
                func_0203ebdc(obj, 0xC0000, (i * 0x18 + 0x29) << 12);
                func_0203ec98(obj, 0);
                func_0207a01c(self, self->tab, id);
            }
            func_02079e1c(self, i, func_02073db0(self, id)->price, i * 0x18 + 0x1D, color);
        } else {
            self->icon[i] = -1;
            if (self->frame[i] == -1) {
                self->frame[i] = func_0203dfb4(data_021bca48, 0, -1, 0x107B, 0x1079, 0x107A, 0x107C);
            }
            obj = func_0203c76c(data_021bca48, self->frame[i]);
            func_0203ebdc(obj, 0x7D000, (i * 0x18 + 0x1B) << 12);
            func_0203ec98(obj, 3);
            if (self->mark[i] == -1) {
                self->mark[i] = func_0203dfb4(data_021bca48, 0, -1, 0x1083, 0x1081, 0x1082, 0x1080);
            }
            obj = func_0203c76c(data_021bca48, self->mark[i]);
            func_0203ebdc(obj, 0xD8000, (i * 0x18 + 0x27) << 12);
            func_0203ec98(obj, 0);
            func_0203ef50(obj, 4);
            func_02073db0(self, id);
            func_02079e1c(self, i, 0x80000012, i * 0x18 + 0x1D, 0x4080380);
        }
    }
    value = func_0207a228(self, self->page);
    if (self->cursor == -1) {
        self->cursor = func_0203dfb4(data_021bca48, 0, -1, 0x1090, 0x108E, 0x108F, 0x1092);
    }
    obj = func_0203c76c(data_021bca48, self->cursor);
    if (obj != 0) {
        func_0203ebdc(obj, 0xBD000, 0x8B000);
        func_0203ef50(obj, value);
        if (func_0207a260(self, self->page, 0) == 1) {
            if (self->cursor2 == -1) {
                self->cursor2 = func_0203dfb4(data_021bca48, 0, -1, 0x107F, 0x107D, 0x107E, 0x1080);
            }
            obj = func_0203c76c(data_021bca48, self->cursor2);
            func_0203ebdc(obj, 0xC6000, 0x93000);
            func_0203ef50(obj, 1);
            if (func_0207a260(self, self->page, 1) == 1) {
                func_0207ab20(self, value);
                func_02077bfc(self->tab, self->page);
                self->seen[self->tab] |= 1 << self->page;
            }
            func_020740cc(self, 0, 6);
        } else if (func_02077c18(self->tab, self->page) == 1) {
            func_0203ea9c(obj);
        }
    }
    if (self->dirty == 1) {
        func_0207490c(self, 0x10, 0xF4, func_0207a3bc(self, self->page));
        self->dirty = 0;
    }
}
}

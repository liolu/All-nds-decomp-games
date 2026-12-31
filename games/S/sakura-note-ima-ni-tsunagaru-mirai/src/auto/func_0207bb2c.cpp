/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[2];
    u8 kind;
    u8 pad3;
    u16 x;
    u16 y;
    u8 pad8[0x10];
} Entry;

typedef struct {
    u8 pad0[0x74];
    s32 bank;
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Info;

class Menu {
public:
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
    virtual s32 GetCount(s32 page);
    virtual s32 GetFirst(s32 page);

    u8 pad4[0x5C];
    s32 page;
    u8 pad64[0x2EC - 0x64];
    Info *info;
    Entry *entries;
    u8 pad2F4[8];
    s32 ids[32];
    u8 pad37C[0x428 - 0x37C];
    s32 marks[16];
    u32 flags[4];
};

extern "C" {
s32 func_0207bf2c(Menu *, s32);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ef50(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ec98(void *, s32);
extern u8 data_021bca48[];

void func_0207bb2c(Menu *self) {
    s32 count = self->GetCount(self->page);
    s32 first = self->GetFirst(self->page);
    s32 i;

    for (i = 0; i < 32; i++) {
        self->ids[i] = -1;
    }
    for (i = 0; i < count; i++) {
        if (func_0207bf2c(self, i) == 1) {
            Info *info = self->info;
            self->ids[i] = func_0203dfb4(data_021bca48, info->bank, -1, info->a, info->b, info->c, info->d);
            s32 n = first + i;
            void *o = func_0203c76c(data_021bca48, self->ids[i]);
            if (o != 0) {
                func_0203ef50(o, self->entries[n].kind);
                func_0203ebdc(o, self->entries[n].x << 12, self->entries[n].y << 12);
            }
        }
        if (self->flags[self->page] & (1 << i)) {
            if (self->marks[i] == -1) {
                self->marks[i] = func_0203dfb4(data_021bca48, 0, -1, 0x1048, 0x1046, 0x1047, 0x104A);
            }
            void *o = func_0203c76c(data_021bca48, self->marks[i]);
            if (o != 0) {
                func_0203ebdc(o, self->entries[i].x << 12, self->entries[i].y << 12);
                func_0203ec98(o, 1);
            }
        }
    }
}
}

/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[3];
    u8 b3;
    u16 h4;
    u16 h6;
    u8 rest[16];
} Entry;

struct Menu {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 f6(s32 a);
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
    virtual void f17(s32 a);
    virtual s32 f18(s32 a);
    char pad004[0x68 - 4];
    s32 cursor;
    s32 previous;
    char pad070[0x2f0 - 0x70];
    Entry *table;
};

extern "C" {
void func_0207503c(Menu *self, u16 x, u16 y);

void func_020751ac(Menu *self, s32 index) {
    if (self->f6(index) != 1) {
        return;
    }
    self->previous = self->cursor;
    self->cursor = index;
    if (self->previous == index) {
        return;
    }
    self->f17(self->f18(self->table[index].b3));
    func_0207503c(self, self->table[self->cursor].h4, self->table[self->cursor].h6);
}
}

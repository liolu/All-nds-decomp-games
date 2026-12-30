#include "m2c.h"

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
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual char *getText(s32, s32, s32);
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual s32 getPage(s32);
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual s32 getId();

    u8 unk_004[0x32C - 4];
    u8 *flags;
    s32 count;
    u8 unk_334[0x4A0 - 0x334];
    s32 selected;
    u8 unk_4A4[0x4B4 - 0x4A4];
    s32 line;
    s32 page;
    u8 unk_4BC[0x4F8 - 0x4BC];
    s32 scroll;
};

extern "C" {
void func_0208ab74(...);
void func_0208a3ac(...);
void func_02071694(Obj *self, s32 screen, s32 x, s32 y, char *text);
extern s32 data_02102044;

void func_02070fa8(Obj *self, s32 offset) {
    s32 id;
    s32 record;
    s32 i;

    func_0208ab74(&data_02102044, 0, 0);
    func_0208a3ac(&data_02102044, 0);
    id     = self->getId();
    record = self->getPage(id);
    if (self->flags[self->selected] != 0 && id <= self->count) {
        for (i = 0; i < 4; i++) {
            func_02071694(self, 0, 6, (s16) (i * 0x10 + 0xB0 - offset),
                          self->getText(id, record, i + self->line + self->page * 4));
        }
    }
    if (self->scroll > 0) {
        func_02071694(self, 0, 6, (s16) (0xF0 - offset), self->getText(id, record, self->line + 4 + self->page * 4));
    } else if (self->scroll < 0) {
        func_02071694(self, 0, 6, (s16) (0xA0 - offset), self->getText(id, record, self->line - 1 + self->page * 4));
    } else {
        func_02071694(self, 0, 6, (s16) (0xF0 - offset), self->getText(id, record, self->line + 4 + self->page * 4));
        func_02071694(self, 0, 6, (s16) (0xA0 - offset), self->getText(id, record, self->line - 1 + self->page * 4));
    }
}
}

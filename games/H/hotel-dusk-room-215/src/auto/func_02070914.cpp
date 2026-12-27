#include "m2c.h"

typedef struct {
    u8 kind;
    u8 unk_01[9];
    u16 text;
} Record;

typedef struct {
    s32 unk_00[2];
    s32 offset;
    s32 unk_0C;
    u8 type;
} Entry;

typedef struct {
    u8 unk_000[0x598];
    char **texts;
} System;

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
    virtual void d29();
    virtual void d30();
    virtual Entry *getEntry(s32, s32);

    u8 unk_004[0x4C4 - 4];
    u8 *base;
    u8 unk_4C8[0x4D4 - 0x4C8];
    char buffer[4];
};

extern "C" {
void func_02071924(char *, char *);
extern char data_020f83b8[];
extern System data_02100998;

char *func_02070914(Obj *self, s32 a, s32 b, s32 index) {
    char **texts = data_02100998.texts;
    Entry *entry = self->getEntry(a, b);
    Record *record;
    char *text;

    if (entry == 0) {
        return data_020f83b8;
    }
    record = (Record *) (self->base + entry->offset);
    if (record->kind != 0x14) {
        return data_020f83b8;
    }
    text = texts[record->text + index];
    if (entry->type == 0x38) {
        if (index == 4 || index == 5) {
            func_02071924(text, self->buffer);
            return self->buffer;
        }
    }
    return text;
}
}

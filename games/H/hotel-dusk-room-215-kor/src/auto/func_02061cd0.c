#include "m2c.h"

typedef struct Entry {
    u16 id;
    s8 color;
    s8 unk_3;
    s16 kind;
} Entry;

typedef struct Notebook {
    u8 pad_0[0x26];
    s16 slot;
    Entry entries[0x800];
    s32 count;
    u8 pad_302C[0x66];
    u16 alpha;
    u16 fade;
    u8 pad_3096[2];
    u32 font;
    s16 top;
    s16 scroll;
    s32 position;
    char **names;
    char **texts;
    char **extra;
} Notebook;

void func_02061cd0(Notebook *self) {
    s16 value;

    switch (self->fade) {
        case 0:
            self->fade  = 0;
            self->alpha = 0;
            break;
        case 1:
            value = self->alpha + 16;
            if (value >= 0xFF) {
                self->fade = 2;
                value      = 0xFF;
            }
            self->alpha = value;
            break;
        case 2:
            value = self->alpha - 16;
            if (value <= 0) {
                self->fade = 1;
                value      = 0;
            }
            self->alpha = value;
            break;
    }
}

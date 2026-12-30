#include "m2c.h"

typedef struct Entry {
    u16 id;
    s8 color;
    s8 unk_3;
    s16 kind;
} Entry;

typedef struct Pair {
    u8 low;
    u8 high;
} Pair;

typedef struct Packed {
    Pair id;
    Pair colors;
    Pair kind;
} Packed;

typedef struct Notebook {
    u8 pad_0[0x26];
    s16 slot;
    union {
        Entry entries[0x800];
        Packed entries2[0x800];
        struct {
            Packed items[0x800];
        } entries3;
    };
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

s32 func_02061ca0();
Entry *func_02098eac();
s32 func_02098ebc();
u32 func_020d25b0(const char *text);
extern u8 data_02107b98[];

static inline void CopyPacked(Packed *dst, Packed *src) {
    dst->id     = src->id;
    dst->colors = src->colors;
    dst->kind   = src->kind;
}

static inline char *GetText(Notebook *self, Entry *entry, s32 line) {
    char *text = NULL;

    if (entry->kind == 0) {
        text = self->names[entry->id + line];
    } else if (entry->kind == 1) {
        text = self->texts[entry->id + line];
    } else if (self->extra != NULL) {
        text = self->extra[entry->id + line];
    }
    return text;
}

void func_02061e40(Notebook *self) {
    s32 i;

    for (i = 0; i < func_02098ebc(data_02107b98); i++) {
        Entry *entry;
        s32 used;
        s32 j;
        entry = func_02098eac(data_02107b98, i);
        used  = 0;

        for (j = 0; j < 3; j++) {
            char *text = GetText(self, entry, j);
            s32 position;
            u32 start = 0;

            position = start;
            if (start < func_020d25b0(text)) {
                do {
                    if (func_02061ca0(self, text, &position) != 0xFFFF) {
                        used = 1;
                    }
                } while (position < func_020d25b0(text));
            }
        }
        if (used != 0) {
            CopyPacked(&self->entries2[self->count], (Packed *) entry);
            self->count++;
        }
    }
    if (self->count < 3) {
        return;
    }
    self->top      = self->count - 3;
    self->scroll   = 2;
    self->position = 16;
}

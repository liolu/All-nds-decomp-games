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

char *func_02061310();
s32 func_02061378();
void func_02061500();
void func_0208a3ac();
s32 func_0208a42c();
void func_0208a8b4();
void func_0208aaf0();
u32 func_020d06f4(const char *text);
extern u8 data_02102044[];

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

void func_02061048(Notebook *self) {
    s32 i;
    s32 j;
    s16 line = 0;

    func_0208a3ac(data_02102044, 0);
    self->font = func_0208a42c(data_02102044, 0, 0x10, 0x28, 0x73);
    for (i = self->top; i < self->top + self->count; i++) {
        Entry *entry = &self->entries[i];
        s32 visible  = 1;

        if (i == self->top && self->scroll > 0) {
            visible = 0;
        }
        if (entry->color == 1) {
            func_0208aaf0(data_02102044, 0, 1);
        }
        if (visible != 0) {
            char *name;
            s32 position;
            u32 start;
            s32 letter;

            name = func_02061310(self, entry->color);
            if (name == NULL) {
                break;
            }
            start    = 0;
            position = start;
            if (start < func_020d06f4(name)) {
                do {
                    letter = func_02061378(self, name, &position);

                    func_0208a8b4(data_02102044, 0, (u16) self->font, (s16) letter);
                } while (position < func_020d06f4(name));
            }
            func_02061500(self, &line);
            if (line >= 12) {
                break;
            }
        }
        for (j = 0; j < 3; j++) {
            s32 shown = 1;

            if (i == self->top && self->scroll > j + 1) {
                shown = 0;
            }
            if (shown != 0) {
                char *text = GetText(self, entry, j);
                s32 position;
                u32 start = 0;

                position = start;
                if (start < func_020d06f4(text)) {
                    do {
                        s32 letter = func_02061378(self, text, &position);

                        if (letter != 0xFFFF) {
                            func_0208a8b4(data_02102044, 0, (u16) self->font, (s16) letter);
                        }
                    } while (position < func_020d06f4(text));
                }
                func_02061500(self, &line);
                if (line >= 12) {
                    break;
                }
            }
        }
        func_02061500(self, &line);
        if (line >= 12) {
            break;
        }
        func_0208aaf0(data_02102044, 0, 0);
    }
    func_0208aaf0(data_02102044, 0, 0);
}

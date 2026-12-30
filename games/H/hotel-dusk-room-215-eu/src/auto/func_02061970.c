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

char *func_02061c38();
s32 func_02061ca0();
void func_02061e08();
void func_0208b83c();
s32 func_0208b8bc();
void func_0208bbf0();
void func_0208bbfc();
u32 func_020d25b0(const char *text);
extern u8 data_02105024[];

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

void func_02061970(Notebook *self) {
    s32 i;
    s32 j;
    s16 line = 0;

    func_0208b83c(data_02105024, 0);
    self->font = func_0208b8bc(data_02105024, 0, 0x10, 0x28, 0x73);
    for (i = self->top; i < self->top + self->count; i++) {
        Entry *entry = &self->entries[i];
        s32 visible  = 1;

        if (i == self->top && self->scroll > 0) {
            visible = 0;
        }
        if (entry->color == 1) {
            func_0208bbfc(data_02105024, 0, 1);
        }
        if (visible != 0) {
            char *name;
            s32 position;
            u32 start;
            s32 letter;

            name = func_02061c38(self, entry->color);
            if (name == NULL) {
                break;
            }
            start    = 0;
            position = start;
            if (start < func_020d25b0(name)) {
                do {
                    letter = func_02061ca0(self, name, &position);

                    func_0208bbf0(data_02105024, 0, (u16) self->font, (s16) letter);
                } while (position < func_020d25b0(name));
            }
            func_02061e08(self, &line);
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
                if (start < func_020d25b0(text)) {
                    do {
                        s32 letter = func_02061ca0(self, text, &position);

                        if (letter != 0xFFFF) {
                            func_0208bbf0(data_02105024, 0, (u16) self->font, (s16) letter);
                        }
                    } while (position < func_020d25b0(text));
                }
                func_02061e08(self, &line);
                if (line >= 12) {
                    break;
                }
            }
        }
        func_02061e08(self, &line);
        if (line >= 12) {
            break;
        }
        func_0208bbfc(data_02105024, 0, 0);
    }
    func_0208bbfc(data_02105024, 0, 0);
}

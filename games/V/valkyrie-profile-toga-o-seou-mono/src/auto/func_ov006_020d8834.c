/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[0x27];
    u8 icon;
    u8 unk_43;
    u8 color;
    u8 unk_45[3];
    int value;
} Label;

typedef struct {
    void *vtable;
    Label *name;
    Label *count;
} Row;

typedef struct {
    u16 id;
    u8 count;
} Entry;

typedef struct {
    u8 unk_00[0xA4];
    int entryCount;
    u8 unk_A8[0x54];
    Entry *entries;
    u8 unk_100[0x3];
    u8 color;
} List;

static inline void Label_SetValue(Label *label, int value) {
    label->value = value;
    label->dirty = 1;
}

static inline void Label_Set(Label *label, int value, u8 color) {
    label->color = color;
    Label_SetValue(label, value);
}

/* Shows one entry of the list, or an empty row. */
void func_ov006_020d8834(Row *self, List *list, int index) {
    if (index < list->entryCount) {
        Entry *entry = &list->entries[index];

        if (entry->id != 0) {
            u8 color = list->color;

            Label_Set(self->name, entry->id + 0x9D, color);
            Label_Set(self->count, entry->count, color);
            return;
        }
    }
    Label_SetValue(self->name, 0);
    Label_SetValue(self->count, 0x7FFFFFFF);
}
